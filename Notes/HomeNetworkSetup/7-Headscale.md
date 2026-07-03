# Setup Oracle
First go to [oracle.com/cloud/free](https://oracle.com/cloud/free)
- Log into Oracle Cloud Console
- Compute → Instances → Create Instance
- Configuration:
    - Name: `headscale-tunnel` 
    - Image: Ubuntu 22.04 LTS (free tier eligible)
    - Shape: Ampere (ARM-based, free tier)
    - vCPUs: 2-4, RAM: 12GB
    - Storage: 50GB boot volume
    - Network: Create new VCN or use default
    - Public IP: **YES** 
    - SSH Key: use the ssh key we have
- Click Create
## Configure firewall
Go to VCN then Virtual Cloud Networks
Select the VCN for the machine you just build
then go to security lists and add an ingress rule
```INGRESS RULE
Protocol: TCP
Source CIDR: 0.0.0.0/0
Destination Port: 22 (SSH)
Destination Port: 8080 (Headscale default)
Destination Port: 443 (for future nginx)
```
Now we need get an ip address (138.3.245.0 for me)
We will use SSH to login to it
because its an ubuntu machine the username is `ubuntu`

```bash
ssh ubuntu@ipaddr
ssh ubuntu@138.3.245.0
```
# Opnsense
We now install the tailscale plugin on [[4-opnsense|opnsense]]

# install headscale
go to the proxmox server. 
locate the node (pve) -> shell
then use proxmox helper script (bash -c "$(curl -fsSL https://raw.githubusercontent.com/community-scripts/ProxmoxVE/main/ct/headscale.sh)") to install the headscale service

then go to the container and update the system
```bash
sudo apt update && sudo apt upgrade -y
```

Then check the if headscale service is running
```bash
sudo systemctl status headscale
# ELSE START IT
sudo systemctl start headscale
sudo systemctl enable headscale
```


