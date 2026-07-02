https://yams.media/install/



Install growpart
sudo apt install cloud-guest-utils
sudo growpart /dev/sda 1  
sudo resize2fs /dev/sda1
# Install
## Get ISO
bash -c "$(curl -fsSL https://raw.githubusercontent.com/community-scripts/ProxmoxVE/main/vm/debian-13-vm.sh)"
Use ad
## Make user
### Setup SSH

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