## What routing is
**Routing** is how packets move between different IP networks. Routers decide the next hop based on routing tables.

## Key ideas (must know)
- **Default route**: “send unknown destinations to the gateway”
- **Longest prefix match**: most specific route wins (e.g., /24 beats /16)
- **Next hop**: where to forward the packet

## Tools/concepts used in troubleshooting
- `ping` tests reachability (ICMP)
- `traceroute` / `tracert` shows path hops (TTL/Hop Limit behavior)

## Typical problems
- Wrong default gateway
- Missing route to a subnet
- Asymmetric routing (return path different and blocked)
- Firewall rules on router

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/How_does_the_Internet_work