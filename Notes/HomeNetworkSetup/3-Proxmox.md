Download proxmox iso på USB stik

tilslut computer til netværket og indsæt usb stik

Install proxmox over USB stik

når du kommer i BIOS sikre dig at VMs er tillad

når du kommer ind vil du blive spurgt om hvor du vil download proxmox her vælger du du options.

En menu vil åbne, her klikker du på ext4 og erstatter den med ZFS RAID0

her vælger du i første kolonne den disk du vil bruge.

## **I proxmox navigationen**

Open din computer og gå til din valgte ip adresse med :8006 som port

login på proxmox med din kode og brugernavn root

Gå til PVE / hostname / Node → Shell

herinde skal du indsætte updating script fundet på denne side:

[https://community-scripts.github.io/ProxmoxVE/scripts?id=post-pve-install](https://community-scripts.github.io/ProxmoxVE/scripts?id=post-pve-install "https://community-scripts.github.io/ProxmoxVE/scripts?id=post-pve-install") 

her bruger vi proxmox VE post install: _**bash -c "$(curl -fsSL**_ [_**https://raw.githubusercontent.com/community-scripts/ProxmoxVE/main/tools/pve/post-pve-install.sh**_](https://raw.githubusercontent.com/community-scripts/ProxmoxVE/main/tools/pve/post-pve-install.sh "https://raw.githubusercontent.com/community-scripts/ProxmoxVE/main/tools/pve/post-pve-install.sh")_**)"**_

Hvis denne ikke virker prøv at indsæt

[_**https://raw.githubusercontent.com/community-scripts/ProxmoxVE/main/tools/pve/post-pve-install.sh**_](https://raw.githubusercontent.com/community-scripts/ProxmoxVE/main/tools/pve/post-pve-install.sh "https://raw.githubusercontent.com/community-scripts/ProxmoxVE/main/tools/pve/post-pve-install.sh") 

i din web browser og copier scriptet direkte ind i shell

### **Netvær****k interfaces**

Gå til System → Network

Lav WAN interface

- Create → Linux Bridge
    
- Bridge port : enp4s0
    
- Comment : WAN
    

Tilføj comment for management port

- Double klik på vmbr0
    
- Comment : MGMT
    

Lav VLAN interface

- Create → Linux Bridge
    
- Bridge port : enp3s0
    
- Comment : VLANs
    
- VLAN aware : YES
    

Klik på Apply Configuration

**Sikre dig at autostart er sat til YES**

### **Storage**

Gå til Disks

her kan du se alle disks og hvad de indeholder

#### _**Wipe disk**_

Hvis din disk står som i brug men du har ikke brugt den endnu. Er det fordi den indeholder noget. For at komme af med det skal du:

klik på disken

Klik på wipe

#### _**LVMs**_

Hvis situationen er sådan at din disk indeholder en LVM partition (hvis disken har været brugt til noget andet før) skal du fjerne det anderledes.

Gå til LVM → more → destory

derefter gå tilbage til Disks alt skulle gerne være fint igen.

### **Download ISO’s**

Gå til din ZFS pool du har lavet

derefter gå til ISO images →Upload → Select file

der tilføjer du din Opnsense DVD iso

[https://opnsense.org/download/](https://opnsense.org/download/ "https://opnsense.org/download/")
