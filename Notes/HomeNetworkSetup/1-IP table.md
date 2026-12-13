|                      |            |                                       |                        |
| -------------------- | ---------- | ------------------------------------- | ---------------------- |
| **IP address**       | tail-net   | **Subnet**                            | **Hostname**           |
| 192.168.1.1          |            | 255.255.255.0                     /24 | Opnsense (MGMT)        |
| 192.168.1.2          |            | 255.255.255.0                     /24 | Proxmox (MGMT)         |
| 192.168.1.159        | 100.64.0.6 |                                       |                        |
| 192.168.1.167        | 100.64.0.8 |                                       | immich                 |
| 192.168.1.168        |            | 255.255.255.0                     /24 | Switch (MGMT)          |
| 192.168.1.180        | 100.64.0.7 |                                       | debian -> mediaserver  |
|                      |            |                                       | AP                     |
|                      |            |                                       | Nginx Proxy Manager    |
|                      |            |                                       | Adguard                |
|                      |            |                                       |                        |
| 192.168.1.100 - .200 |            | 255.255.255.0                     /24 | DHCP Pool (LAN + WLAN) |
| Proxy? WAN?          |            |                                       | www.home-lab.studio    |
| 138.3.245.0          |            |                                       | VPS                    |
|                      |            |                                       |                        |


# Set static ip address
Test network management system:
```bash
systemctl is-active NetworkManager systemd-networkd networking
```
The one that says active is the one!
## NetworkManager
Use nmtui 
## systemd-networkd
Locate folder:
```bash
/etc/systemd/network/
```
Here make a file `10-static.network`:
in the file write:
```c
[Match]
Name=ens18

[Network]
Address=192.168.1.50/24
Gateway=192.168.1.1
DNS=1.1.1.1
```
Just write needed information
The restart interfaces
```bash
sudo systemctl restart systemd-networkd
```

## Network
If it says network it is the most common 
Locate `/etc/network/interfaces`
Here we write the configuration

Find your interface: `ens18` then change dhcp to static and write information needed this way:
```c
auto eth0 
  iface eth0 inet static 
    address 192.168.1.50/24 
    gateway 192.168.1.1 
    dns-nameservers 1.1.1.1 8.8.8.8
```

Then apply changes:
```bash
sudo systemctl restart networking
```
