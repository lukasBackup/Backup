

Overblik for netværks plan, der skal laves et Access point som skal bruge wifi modulet da opnsense ikke kan bruge.

Grunden til det skyldes

1. den er for ny

2. det er et ikke driver baseret Wi-Fi kort: CNVi: WI-FI intel network controller.
```Topology for opnsens -> AP
                      ┌─────────────────────────┐
                      │      OPNsense           │
                      │ LAN: 192.168.1.1/24      │
                      │ DHCP + Gateway active   │
                      └─────────┬───────────────┘
                                |  
                                | Ethernet
                                |
                          ┌─────▼─────┐
                          │ enp6s19   │
                          │ (Host NIC)│
                          └─────┬─────┘
                                |
                                │
                              ┌─▼─┐
                              │br0│  <- Linux bridge
                              └─┬─┘
                                │
                       ┌────────▼────────┐
                       │ hostapd AP      │
                       │ wlp6s16         │  <- Wireless interface
                       └────────┬────────┘
                                │ Wi-Fi
                  ┌─────────────▼─────────────┐
                  │Wi-Fi Clients (192.168.1.x)│
                  └───────────────────────────┘
```


Planen lyder således. En Ubuntu-server skal laves om til et Access-point. Denne AP skal have en Linux brigde til OPNsense LAN port, således den kan få tildelt ip adresser på samme præmisser som computerne over LAN. Altså de skal i rangen 192.168.1.100 - .200 med en gateway der hedder 192.168.1.1.

Der skal køres en ren layer 2 linux brigde. Dette skyldes vi vil gå udenom NATing, samt sørge for at Ubuntu-serveren forbliver en ”dum” AP med ingen DHCP, dette skal nemlig forgå på opnsense routeren.

### **Krav og tjek**

Først skal det sikres at alt passer som det skal.

Se PCI passthough

PCI passthough skal nemlig sørges for virker sådan Ubuntu-serveren kan bruge Wi-Fi kortet fuldt ud.

Test om det virker ved at skrive dette på Ubuntu-serveren, samt på Proxmox serveren i shell

**lspci | grep -i network**

Når det er sikret så kan der tjekkes om Wi-Fi kortet understøtter AP-mode

**iw list | grep -A10 "Supported interface modes"**

Næst skal det sikres at navnet på Wi-Fi udgangen kendes.

**ip -a**

### **Opsætning**

Opdatere Ubuntu

**Sudo apt update**

installere pakker

**sudo apt install -y hostapd bridge-utils wireless-tools iw net-tools**

Nu skal wp_supplicant slåes fra og stoppes sådan det ikke kommer til at forstyrre over broen.

**sudo systemctl stop wpa_supplicant || true**

**sudo systemctl disable wpa_supplicant || true**

### **Ryd konflikter (ingen DHCP/NAT på Ubuntu)**

Har der allerede været arbejdet / testet med hotspot eller NATing så skal det ryddes først, hvis det ikke er tilfældes skal dette step skippet.

Der skal stoppes DHCP-server / dnsmasq

**sudo systemctl stop isc-dhcp-server isc-dhcp-server6 dnsmasq 2>/dev/null || true**

**sudo systemctl disable isc-dhcp-server isc-dhcp-server6 dnsmasq 2>/dev/null || true**

Her efter det kan du afinstaller ISC DHCP server pakker

**sudo apt purge -y isc-dhcp-server isc-dhcp-server6 dnsmasq 2>/dev/null || true**

Hvis NATing / iptables er blevet roddet med før skal det nulstilles:

**sudo iptables -t nat -F**

**sudo iptables -F**

**sudo iptables -P FORWARD ACCEPT**

### **Lav bro (br0) med** **kun** **Ethernet som medlem via Netplan**

Planen er at få hostapd til selv at opsætte Wi-Fi interfacet på broen, det betyder **MAN SKAL IKKE SELV LAVE EN BRIGDE PÅ** wlp6s16, som Wi-Fi interfacet hedder i dette tilfælde

Dette gøres ved at lave / skrive i filen **01-br0.yaml**.

Her skal gives alle de paramenterne, der skal bruges til netplanen som hostapd skal bruge

brug dit ynglings skrive værktøj til at skrive i filen:

**nano** **/etc/netplan/01-br0.yaml**

**Filen skal indeholde:**

network:

  version: 2

  renderer: networkd

  ethernets:

    enp6s18:    # LAN interfacet

      dhcp4: false

      dhcp6: false

  bridges:

    br0:

      interfaces: [enp6s18]

      dhcp4: true          # br0 får en 192.168.1.x fra OPNsense

      dhcp6: false

      parameters:

        stp: true

        forward-delay: 4

Før netplanen kan blive anvendt skal rettighederne lige ændres for vores netplan fil.

**sudo chmod 600 /etc/netplan/01-br0.yaml**

Root skal eje filen:

**sudo chown root:root /etc/netplan/01-br0.yaml**

Få anvendt netplanen

**sudo netplan apply**

Tjek om broen har fået en ip fra opnsense (DHCP serveren)

**ip a show br****0**

### **hostapd-konfiguration (AP bridged til br0)**

Opret filen **hostapd.conf**:

**nano** **/etc/hostapd/hostapd.conf**

**Filen skal indeholde:**

# --- Interface & bridge ---

interface=wlp6s16

bridge=br0

driver=nl80211

country_code=DK

# --- Radio (2.4 GHz basic) ---

hw_mode=g

channel=6

wmm_enabled=1

ieee80211n=1

ht_capab=[HT40+][SHORT-GI-20][SHORT-GI-40]

# --- SSID & sikkerhed ---

ssid=MyWiFi

auth_algs=1

wpa=2

wpa_key_mgmt=WPA-PSK

wpa_passphrase=SuperSecurePassword

rsn_pairwise=CCMP

# (valgfrit) Isoler klienter fra hinanden:

# ap_isolate=1

**For fremtiden kan det være 5GHz** skal implementeres

(hw_mode=a og fx channel=36, og tilføj ieee80211ac=1 og relevante vht_* felter. Start med 2.4 GHz for at få det kørende stabilt.)

Peg hostapd til din konfig:

**echo 'DAEMON_CONF="/etc/hostapd/hostapd.conf"' | sudo tee /etc/default/hostapd**

Start hostapd servicen:

**sudo systemctl unmask hostapd**

**sudo systemctl enable --now hostapd**

**sudo journalctl -u hostapd -f**

her skal AP’en starte uden fejl

### **Afsluttende** **verifikation**

Test :

- Broen:
    

**brctl show**

**bridge link**

Når en klient forbinder, vil hostapd automatisk knytte wlp6s16 til br0.

- DHCP flyder fra OPNsense:
    

installere Tcpdump

**sudo apt install tcpdump**

**sudo tcpdump -ni br0 port 67 or port 68**

Start en Wi-Fi-klient op her skal en DHCPOFFER/DHCPACK fra 192.168.1.1 blive vist.  
 Hvis 192.168.2.x bliver vist så kører der en rogue DHCP

- IP på klient: Skal være 192.168.1.x, gateway 192.168.1.1, DNS fra OPNsense.
    

### **Almindelige faldgruber (og fixes)**

1. **Rogue DHCP (192.168.2.x)** **→ Find processen:**
    

**sudo ss -ulpn | grep -E ':67|:68'**

**ps aux | egrep 'dnsmasq|dhcp'**

**Stop/afinstaller**

2. **Firewall blokerer bridging** **UFW/iptables er typisk irrelevante for L2, men hvis** **der** **tidligere har** **været sat** **FORWARD til DROP:**
    

**sudo iptables -P FORWARD ACCEPT**