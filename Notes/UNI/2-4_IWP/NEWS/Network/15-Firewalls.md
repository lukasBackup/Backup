## What a firewall does
A firewall filters traffic based on rules such as:
- source/destination IP
- source/destination port
- protocol (TCP/UDP)
- state (established connections)

## Common types (basic)
- **Network firewall** (router/gateway)
- **Host firewall** (on your PC/server)
- **Stateful** firewall: tracks connection state (common)

## Typical exam scenarios
- “App works on local network but not from Internet” → firewall + NAT/port-forwarding
- “Connection times out” → traffic blocked
- “Connection refused” → service not listening OR firewall actively rejects

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/How_does_the_Internet_work