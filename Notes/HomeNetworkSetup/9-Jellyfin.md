https://yams.media/install/



Install growpart
sudo apt install cloud-guest-utils
sudo growpart /dev/sda 1  
sudo resize2fs /dev/sda1
# Install
## Build VM
bash -c "$(curl -fsSL https://raw.githubusercontent.com/community-scripts/ProxmoxVE/main/vm/debian-13-vm.sh)"
Use advanged

update and upgrade system
```bash
apt update
apt upgrade
```
Update fetches the packages while upgrade installs them.
## Make user
make an user called jello
```bash
adduser jello
```
It will ask for a password and information just make an password and press enter with the information steps.
### Make sudo permissions for user
first we need sudo permissions on the jello user
```bash
usermod -aG sudo jello
```
Lets now switch to jello (Switch User)
```bash
su - jello
```
### Setup SSH
https://cyberpanel.net/blog/debian-enable-ssh
Now setup ssh
Install openssh-server
```bash
sudo apt install openssh-server -y
```
Check status
```bash
sudo systemctl status ssh
```
Then enable ssh
```bash
sudo systemctl enable ssh
```

#### Configure firewall for ssh
First install UFW tool

## Install docker
https://docs.docker.com/engine/install/debian/#install-using-the-repository


# Config

## qbittorrent
192.168.1.172:8081

## SABnzbd (Maybe Later)
192.168.1.172:8080
## Radarr 
192.168.1.172:7878

Later: https://trash-guides.info/Radarr/

## Sonarr
192.168.1.172:8989

## Prowlarr
192.168.1.172:9696

## Jellyfin
192.168.1.172:8096