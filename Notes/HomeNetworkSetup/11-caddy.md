```bash
sudo iptables -S
sudo iptables -L -n -v
sudo ufw status verbose
```

```bash
sudo iptables -I INPUT 1 -p tcp --dport 80 -j ACCEPT
sudo iptables -I INPUT 1 -p tcp --dport 443 -j ACCEPT
```

Enable on oracle
