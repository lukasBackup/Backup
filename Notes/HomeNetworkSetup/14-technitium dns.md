point opnsense to the dns



Make zone.
Call it home.lan
make record:
  name: `*.home.lan`
  type `A`
  ip addr: `192.168.1.127` ip of nginx proxy manager (NPM) server
make record:
  name: `@.home.lan`
  type `A`
  ip addr: `192.168.1.127` ip of nginx proxy manager (NPM) server