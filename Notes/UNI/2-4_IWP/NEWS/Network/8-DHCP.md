# Dynamic Host Configuration Protocol

## What it does
DHCP automatically gives clients:
- IP address
- subnet mask/prefix
- default gateway
- DNS servers
- lease time

## DORA process (must know)
1. **Discover** (client broadcasts)
2. **Offer** (server offers config)
3. **Request** (client requests offered IP)
4. **Acknowledge** (server confirms lease)

## Ports and layers
- Uses **UDP**
- Client: 68, Server: 67

## Exam pitfalls
- If DHCP fails, you might see:
  - IPv4 link-local: `169.254.x.x` (APIPA)
- DHCP is local-broadcast dependent unless relays are used (beyond basics).

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/How_does_the_Internet_work