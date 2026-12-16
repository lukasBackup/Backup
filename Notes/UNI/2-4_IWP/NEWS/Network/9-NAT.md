# Network Address Translation

## Why NAT exists
NAT allows many private devices (e.g., `192.168.0.x`) to share one public IPv4 address. It’s heavily used because IPv4 is scarce.

## Common forms
### SNAT / Masquerading (typical home router)
Outgoing packets have:
- source private IP → replaced with router’s public IP
- plus a port mapping (often called PAT)

### DNAT / Port forwarding
Incoming traffic to public IP:port is forwarded to an internal private IP:port.

## What NAT breaks or complicates
- End-to-end addressing (harder for peer-to-peer)
- Some protocols need NAT traversal
- Server hosting requires port forwarding

## Exam clues
- “Why can’t I reach my server from the Internet?” → no port forward / firewall / NAT
- “Many devices share one public IP” → NAT/PAT

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/How_does_the_Internet_work