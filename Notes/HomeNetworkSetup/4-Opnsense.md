Sæt ethernet cable direkte i management porten på din maskine og lav en pear to pear forbindelse mellem management computeren og din maskine. Her er det vigtigt du sikre dig at have en statisk ip adresse på din port. Altså ikke kun på din proxmox maskine men også din windows maskine. For at gøre det:

Gå til wifi → ethernet → ip tildeling

her sætter du den til manuel i stedet for DHCP

Sikre dig den er i samme subnet som din proxmox maskine

### **VM opsætning**

Vælg din node / hostname du har brugt so far. Her behold VM id ved 100.

Giv den et navn ”Opnsense”

set start/shutdown order til 1

klik next

under OS vælg ISO og behold resten som default

klik next

Under system ved machine vælg q35, hvis nu vi vælger at lave PCI pass though.

Af den grund vælg OVMF (UEFI) under BIOS

Her skal vi vælge vores storage

til sidst vælg Qemu Agent

klik next

under Disks sæt Disk size til 64

og sæt flyeben ved SSD emulation

resten default

klik next

under CPU vælg sæt 4 core af til opnsense

enable AES

resten default

klik next

under memory vælg 8192 (8GB)

klik next

under network

vælg dit WAN brigde interface

Fjern Proxmox firewall

Sæt multiqueue’s til mængden af cores

klik next

Her bekræfter du

når maskinen er oppe og køre skal der sættes flere interfaces på

Gå til Hardware → Add → network interface → Brigde

her vælger du MGMT

og igen tilføj 4 multiqueue’s

Derefter gør det samme for VLAN

### **Booting into Opnsense**

Under din VM klik på start

derefter gå til Console hvor du så skal klik esc sådan du kommer ind i BIOS

herinde vil vi gerne fjerne secure boot da opnsense ikke understøtter det

Gå til Device Manager → secure boot configuration → Secure boot

Fjern X med spacebar

klik enter

klik F10 for at gemme

derefter exit boot menu

lad opnsense boot

ved manuel interface assignment klik enter

Klik n ved lags

klik n ved vlans

ved WAN interface skriv vtnet0

ved LAN interface skriv vtnet1

sidst skriv vtnet2

derefter tryk enter

når du kommer til login screen skriv

installer ved login

password: opnsense

vælg dansk keyboard

tryk install UFS

Vælg 64GB harddisk

derefter tryk yes

og yes igen

Change root password

derefter complete install

og reboot system

### **Opnsense GUI (webinterface)**

Gå til 192.168.1.1

sikre dig at du har en ip adresse i samme subnet / vlan

altså hvis dit netværk kører 192.168.10.1 skal du have ændret din ip adresse igen

til måske 192.168.1.3

#### _**Opsæt DHCP og DNS**_