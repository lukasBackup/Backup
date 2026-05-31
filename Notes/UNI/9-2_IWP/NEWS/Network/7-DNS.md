# Domain Name System

## What DNS does
DNS maps **domain names** (e.g., `example.com`) to **IP addresses** (A/AAAA records) and provides other records used by services.

## Core records (must know)
- **A**: name → IPv4
- **AAAA**: name → IPv6
- **CNAME**: alias to another name
- **MX**: mail servers for a domain
- **TXT**: arbitrary text (SPF/verification often)
- **NS**: authoritative name servers

## How resolution works (typical)
1. Browser/OS checks cache
2. Ask recursive resolver (ISP/public)
3. Resolver queries:
   - Root servers
   - TLD servers (.com, .org, …)
   - Authoritative server for domain
4. Answer cached according to **TTL**

## UDP vs TCP
- Usually **UDP 53** for normal queries
- **TCP 53** for large responses / zone transfers / some DNSSEC scenarios

## Common exam troubleshooting patterns
- “Can ping 1.1.1.1 but cannot open example.com” → DNS issue
- Wrong DNS server / blocked DNS / stale cache (TTL)

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/What_is_a_domain_name