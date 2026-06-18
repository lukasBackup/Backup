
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


# Firefox trust
to make sure firefox trusts the certificate we need a few things.
first go to the npm machine then run
 mkcert -CAROOT
change directory to where the root certificates are located.
then find: rootCA.pem
then on firefox go to settings.
search for certificates.
click on manage certificates
here import the rootCA.pem
then press allow 
and now we do not get the stupid "are you sure" message.

# adding router
When adding router its different. opnsense protects against dns attacks. therefore we need to make an alternetive hostname

go to system -> settings -> adminstation
here we find Alternetive hostnames
then insert the hostname you have made on NPM
in my case its: router.home.lan
remember to save

ps. in NPM set the port as 443 (HTTPS)
