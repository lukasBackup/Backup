




# Install
## Build VM
bash -c "$(curl -fsSL https://raw.githubusercontent.com/community-scripts/ProxmoxVE/main/vm/debian-13-vm.sh)"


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
```bash
sudo apt install ufw
``` 
then set it up for ssh
```bash
sudo ufw allow ssh # COULD ALSO BE THE PORT! (22)

sudo ufw enable
```
Then find the ip address
```bash
ip address
```
and then on a new pc login using jello
```ssh
ssh jello@192.168.1.???
``` 
This will make it easiere to just copy commands that is mostly important when we install docker!
## Install docker
https://docs.docker.com/engine/install/debian/#install-using-the-repository
you need to look for this configuration:
```bash
sudo apt update
sudo apt install ca-certificates curl
sudo install -m 0755 -d /etc/apt/keyrings
sudo curl -fsSL https://download.docker.com/linux/debian/gpg -o /etc/apt/keyrings/docker.asc
sudo chmod a+r /etc/apt/keyrings/docker.asc

# Add the repository to Apt sources:
sudo tee /etc/apt/sources.list.d/docker.sources <<EOF
Types: deb
URIs: https://download.docker.com/linux/debian
Suites: $(. /etc/os-release && echo "$VERSION_CODENAME")
Components: stable
Architectures: $(dpkg --print-architecture)
Signed-By: /etc/apt/keyrings/docker.asc
EOF

sudo apt update
```
An issue happens sometimes. Then we just replace this with `trixie`
```bash
$(. /etc/os-release && echo "$VERSION_CODENAME")
```
Now lest install all the packages
```bash
sudo apt install docker-ce docker-ce-cli containerd.io docker-buildx-plugin docker-compose-plugin
```
Now just check if everything is running!
```bash
sudo systemctl status docker
```
if it is not running then start docker
```bash
sudo systemctl start docker
```

Now test that docker works
```bash
sudo docker run hello-world
```
But user does not have permission to use it by itself so lets fix that!
```bash
sudo usermod -aG docker jello
```
The permissions does not work at first but just exit login again so it will work
```bash
exit # Use this or
logout # use this
```

## Yams Install
https://yams.media/install/
### Get an VPN
Go to https://account.protonvpn.com and make an account it can be free or payed. I will use payed because i want portforwarding

### grow disksize
because sometimes in proxmox this can fuck up and the disk size does not get reconized completely we just need to do this simple step to get the disk size we want on the boot drive.
we can do this later as well

Install growpart
```bash
sudo apt install cloud-guest-utils
# set the disk size on sda drive
sudo growpart /dev/sda 1  
# resize the main sda drive
sudo resize2fs /dev/sda1
```
### setup
install git
```bash
sudo apt update
sudo apt install git
```
make the folders needed:
First make the main location of the service (yams)
```bash
sudo mkdir -p /opt/yams
sudo chown -R $USER:$USER /opt/yams
```
Then make the location of all the films, books, music, shows and so on
```bash
sudo mkdir -p /srv/media
sudo chown -R $USER:$USER /srv/media
```
Pull everything down from gitlab

```bash
git clone --depth=1 https://gitlab.com/rogs/yams.git /tmp/yams
```
Then go to the `tmp/yams`  location(This will be deleted when reboot or service turn off)
```bash
cd /tmp/yams
```
then run install!
```bash
bash install.sh
```
### About the promts
You will get asked a lot of things but we use a lot of the default so just read what it says.
here is a checklist

| promt          | answer                                                         |
| -------------- | -------------------------------------------------------------- |
| user           | jello                                                          |
| location       | /opt/yams                                                      |
| media location | /srv/media                                                     |
| service        | Jellyfin                                                       |
| VPN            | yes                                                            |
| VPN service    | Protonvpn                                                      |
| VPN username   | [find it here](https://account.protonvpn.com/account-password) |
| portforward    | yes if not free proton!                                        |
| VPN password   | [find it here](https://account.protonvpn.com/account-password) |
|                |                                                                |
### ERRORS UNDER INSTALL
#### DOCKER ERROR
```
✘ service... Error response from daemon: failed to stat parent: stat /var/lib/containerd/io.containerd.snapshotter.v1.overlayfs/snapshots/83/fs: no such file or directory 0.
```
Sometimes if the system crashes under install this can happen if you try to install again
This fix it by removing the `/opt/yams`
and then make it again with ownership to the user again!

#### NOT ENOUGH SPACE
if you forgot to resize the disk you could get an issue where it says that yams cannot install because size is to small
just go to [[#grow disksize]] and do that step


# Config
https://yams.media/config
## qbittorrent
https://yams.media/config/qbittorrent/
192.168.1.???:8081
First lets check the vpn connection
```bash
yams check-vpn
```
when to get your temp password do this:
```bash
docker logs qbittorrent
```
### ERROR CORRUPT qbittorrent
if you get something like this:
```bash
s6-rc-compile: fatal: invalid /etc/s6-overlay/s6-rc.d/init-crontabs-config/type: must be oneshot, longrun, or bundle
```
when you run 
```bash
docker logs qbittorrent
```
Then reinstall
```bash
docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml stop qbittorrent

docker rm -f qbittorrent

docker image rm lscr.io/linuxserver/qbittorrent:4.6.3

docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml pull qbittorrent

docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml up -d qbittorrent
```

### qbittorrent UI config
username **admin**
password **XwfC6kfc6**
an temporary password similar to this^


## SABnzbd (Maybe Later)
192.168.1.172:8080
## Radarr 
192.168.1.172:7878
If you cannot login to the UI try to reinstall like the qbittorrent [[#RADARR error|Example Script]]



Later: https://trash-guides.info/Radarr/

## Sonarr
192.168.1.172:8989

## Prowlarr
192.168.1.172:9696

## Jellyfin
192.168.1.172:8096





# ADD disk to VM
find the disk 
```bash
lsblk
``` 
Then lokate the disk by ID
```bash
ls -l /dev/disk/by-id/
```
No need to mount just give the disk to the VM og LVM
```bash
qm set 100 -scsi1 /dev/disk/by-id/DISK_ID
```

## SOURCES
### RADARR error
```bash
docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml stop radarr

docker rm -f radarr

docker image rm lscr.io/linuxserver/radarr:latest

docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml pull radarr

docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml up -d radarr
```

### SONARR error
```bash
docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml stop sonarr

docker rm -f sonarr

docker image rm lscr.io/linuxserver/sonarr:latest

docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml pull sonarr

docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml up -d sonarr
```

### PROWLARR error
```bash
docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml stop prowlarr

docker rm -f prowlarr

docker image rm lscr.io/linuxserver/prowlarr:latest

docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml pull prowlarr

docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml up -d prowlarr
```

### BAZARR error
```bash
docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml stop bazarr

docker rm -f bazarr

docker image rm lscr.io/linuxserver/bazarr:latest

docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml pull bazarr

docker compose -f /opt/yams/docker-compose.yaml -f /opt/yams/docker-compose.custom.yaml up -d bazarr
```


Clear Existing Cache
`sudo sync && echo 3 | sudo tee /proc/sys/vm/drop_caches`

Run this command to immediately double the cache eviction pressure:
`sudo sysctl -w vm.vfs_cache_pressure=200`
`echo "vm.vfs_cache_pressure=200" | sudo tee -a /etc/sysctl.conf`




# Uniqify jellyfin
https://www.grevsen.dk/
https://iptv-org.github.io/iptv/index.m3u