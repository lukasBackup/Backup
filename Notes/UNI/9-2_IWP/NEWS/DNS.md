# DNS (Domain Name System)

DNS translates domain names into IP addresses.

Example:

google.com  
↓

142.250.74.14

## Why DNS Exists

Humans remember:

google.com

Computers use:

142.250.74.14

DNS bridges the gap.

## DNS Hierarchy

Root DNS

↓

Top-Level Domain

.com

↓

Authoritative DNS

↓

IP Address

## Common Record Types

### A

IPv4 record

### AAAA

IPv6 record

### CNAME

Alias

### MX

Mail server

### TXT

Text information

## DNS Lookup Process

1. Browser cache
    
2. Operating system cache
    
3. Recursive resolver
    
4. Root server
    
5. TLD server
    
6. Authoritative server
    

## Common Commands

### Windows

```cmd
nslookup google.com
```

### Linux

```bash
dig google.com
```

### Exam Questions

Q: What does DNS do?

A: Resolves names into IP addresses.

Q: What record stores IPv6 addresses?

A: AAAA.