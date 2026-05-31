## Why IPv6 exists
IPv4 address space is limited. **IPv6** provides a huge address space (128-bit) and simplifies some aspects of routing and address assignment.

## Address format
- Hex, separated by `:` e.g. `2001:db8:abcd:0012:0000:0000:0000:0001`
- Can compress:
  - remove leading zeros in a block
  - use `::` once for consecutive zero blocks

Example:
`2001:db8:abcd:12::1`

## Types of addresses (core)
- **Global Unicast**: publicly routable (like public IPv4)
- **Link-local**: starts with `fe80::/10`, valid only on local link (used heavily)
- **Loopback**: `::1`

## Key differences vs IPv4
- No broadcast (uses multicast/neighbor discovery)
- “Neighbor Discovery” replaces ARP (conceptually)
- Often used with `/64` subnets in LANs

## Exam notes
- You still have ports (TCP/UDP)
- IPv6 adoption coexists with IPv4; dual stack is common.

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/How_does_the_Internet_work