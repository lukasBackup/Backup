## Goal
Subnetting divides an IP network into smaller networks. Exams test:
- network address, broadcast address (IPv4),
- usable host range,
- number of hosts per subnet,
- whether two IPs are in the same subnet.

## CIDR basics
`/n` means **n bits are network bits**, remaining are host bits.

### Hosts per subnet (IPv4 quick formula)
a way to find host bits is just by taken the full amount `32` and then subtract that from the number you need
Hosts = `2^(host_bits) - 2`  
(“-2” excludes network and broadcast addresses)

Example: IPv4 `/24` -> `32 - 24 = 8` → host_bits = 8 → `2^8 - 2 = 254` usable hosts.
Example: IPv6  `/40` -> `64 - 40 = 24` -> host_bits = `2^24 ~= 16M`  
## Common prefixes to memorize
- `/24` → 255.255.255.0 → 254 hosts
- `/25` → 255.255.255.128 → 126 hosts
- `/26` → 255.255.255.192 → 62 hosts
- `/27` → 255.255.255.224 → 30 hosts
- `/28` → 255.255.255.240 → 14 hosts
- `/29` → 255.255.255.248 → 6 hosts
- `/30` → 255.255.255.252 → 2 hosts (often point-to-point)

## Finding the subnet (quick method)
For prefixes not on an octet boundary, find the **block size**:
Block size = `256 - subnet_mask_octet`

Example: `/26` is `255.255.255.192`
Block size = `256 - 192 = 64`
So subnets start at .0, .64, .128, .192

If IP is `192.168.1.130/26`:
- 130 falls in 128–191 → network `192.168.1.128`, broadcast `192.168.1.191`

## Default gateway rule (common mistake)
Host and gateway must be in **same subnet**.

## If you need more practice
- https://www.w3schools.com/ (search: "subnetting" is basic; for deeper, use your class notes)
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/How_does_the_Internet_work