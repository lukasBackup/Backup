## What IPv4 does
**IPv4** (Internet Protocol v4) provides:
- **addressing** (32-bit addresses like `192.168.1.10`)
- **routing** between networks (via routers)
- **best-effort delivery** (no guarantees; TCP adds reliability if needed)

## Address basics
- 32-bit → ~4.3 billion addresses (scarcity → NAT, IPv6)
- Written as dotted decimal: `a.b.c.d` where each is 0–255

## Public vs private ranges (must know)
Private (not routable on public Internet):
- `10.0.0.0/8`
- `172.16.0.0/12`
- `192.168.0.0/16`

Loopback:
- `127.0.0.0/8` (commonly `127.0.0.1`)

Link-local:
- `169.254.0.0/16` (APIPA; often when DHCP fails)

## Subnet mask / prefix
- CIDR prefix: `/24` means first 24 bits are network.
- Subnet mask form: `/24` = `255.255.255.0`

Your **default gateway** must be in the same subnet as your host IP.

## Important header fields (exam highlights)
- TTL (Time To Live): decreases each router hop; prevents infinite loops
- Protocol: indicates upper layer (TCP=6, UDP=17, ICMP=1)
- Fragmentation: can split packets if needed (less common in modern paths)

## Basic troubleshooting
- Can you `ping` your gateway? (local routing/subnet)
- Can you `ping` a public IP (e.g., 1.1.1.1) but not domain names? (DNS problem)

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/How_does_the_Internet_work