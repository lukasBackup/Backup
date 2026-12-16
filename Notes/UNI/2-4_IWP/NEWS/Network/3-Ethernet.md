## What it is
**Ethernet** is a common **Layer 2 (Data Link)** technology for local networks (LAN). It defines framing, MAC addressing, and how devices share the medium.

## Key concepts
### MAC addresses
- 48-bit identifiers like `AA:BB:CC:DD:EE:FF`
- Used for delivery **within the local network (broadcast domain)**

### Frames
Ethernet frame contains:
- Destination MAC
- Source MAC
- EtherType (what L3 protocol inside: IPv4, IPv6, ARP, …)
- Payload
- FCS (error detection)

### Switches
- Operate at L2 (mostly)
- Learn MAC→port mappings (MAC table)
- Forward frames to correct port; unknown dest → flood

### Broadcast
- Certain frames are broadcast (dest MAC `FF:FF:FF:FF:FF:FF`)
- ARP uses broadcast to find MAC for an IPv4 address

## Common exam pitfalls
- MAC ≠ IP: MAC is local delivery; IP is routed across networks.
- Switch ≠ Router: switch forwards frames inside LAN; router forwards IP packets between networks.

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/How_does_the_Internet_work