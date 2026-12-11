install script
```bash
sh <(curl https://cyberpanel.net/install.sh || wget -O - https://cyberpanel.net/install.sh)
```


Get new admin password
```bash
adminPass NewPASSWORD
```

install script cyber node
```bash
curl -fsSL \
  https://raw.githubusercontent.com/Witsberry/nodecyber/main/install.sh \
  -o /root/nodecyber-install.sh
```

use install script
```bash
bash /root/nodecyber-install.sh
```


Setup server:
```bash
sudo nodecyber install example.com /home/example.com/public_html "npm start"
```