## Big picture
The **TCP/IP model** is the practical Internet stack. Most real-world protocol discussions use this.

## Layers (4/5 layer view)
### Application
HTTP(S), DNS, SSH, SMTP, etc.

### Transport
TCP, UDP (ports, reliability, multiplexing)

### Internet
IP (IPv4/IPv6), ICMP (routing and addressing)

### Link + Physical (Network Access)
Ethernet/Wi‑Fi, ARP, physical media

## Mapping OSI ↔ TCP/IP (typical)
- OSI 7/6/5 → TCP/IP Application
- OSI 4 → TCP/IP Transport
- OSI 3 → TCP/IP Internet
- OSI 2/1 → TCP/IP Link

## Why exams like it
- Helps explain: “HTTP runs over TCP over IP over Ethernet”
- Helps isolate: “If ping works but browser fails, likely L7 issue (HTTP/DNS/TLS)”

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/How_does_the_Internet_work