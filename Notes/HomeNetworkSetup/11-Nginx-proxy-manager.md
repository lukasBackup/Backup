
Make ssl certificate using mkcert

first go to proxmox, then npm server.
here you write:
  sudo apt install mkcert
then write
  mkcert install
then you make the certificate:
  `mkcert "*.home.lan"`

Add these to the npm
go to ip-of-npm:81
here you l


go to proxy hosts
make proxy host

Write
  domainname: subdomain.home.lan
  scheme: https
  Forward Hostname / IP : the ip addr
  port: the port
  enable option
    Block Common Exploits
    Websockets Support
Add SSL certificate