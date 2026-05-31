# Transmission Control Protocol
## What TCP provides
TCP is a **connection-oriented**, **reliable** transport protocol:
- ordered delivery
- retransmission on loss
- congestion control
- flow control
- uses ports (process addressing)

## Connection lifecycle
### 3-way handshake
1. SYN
2. SYN-ACK
3. ACK

### Close (simplified)
FIN/ACK exchange (or RST for abrupt close)

## Important concepts
- **Sequence numbers**: ordering
- **ACKs**: confirm received bytes
- **Window size**: flow control (receiver capacity)
- **Retransmission**: lost segments resent

## When TCP is used
When you need reliability:
- HTTP/1.1, HTTP/2 (over TCP)
- HTTPS (TLS over TCP)
- SSH, SMTP, IMAP, etc.

## Exam pitfalls
- TCP guarantees delivery **to the other end of the TCP connection**, not that your *application logic* succeeded.
- TCP ≠ encryption (TLS does encryption).

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/How_does_the_Internet_work