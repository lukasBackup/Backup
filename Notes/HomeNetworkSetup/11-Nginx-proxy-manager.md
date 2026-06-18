
Make ssl certificate using mkcert

first go to proxmox, then npm server.
here you write:
  sudo apt install mkcert
then write
  mkcert install
then you make the certificate:
  `mkcert "*.home.lan*.home.lan"`

Add these to the npm
go to ip-of-npm:81
here you login.
then you go to certificates.
add key, then normal pem.

# Add hosts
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
  go to SSL
  instead of none choose `*.home.lan`
  then press:
    Force ssl
    HTTP/2 Support
     HSTS Enabled