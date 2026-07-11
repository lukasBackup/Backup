config file.
connect techniumdns to caddy.
headscale set dns as caddy
restart all connections




overwrite config and restart
```bash
sudo caddy fmt --overwrite /etc/caddy/Caddyfile
sudo caddy validate --config /etc/caddy/Caddyfile
sudo systemctl restart caddy
```
