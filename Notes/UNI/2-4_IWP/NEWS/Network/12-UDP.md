# User Datagram Protocol
## What UDP provides
UDP is **connectionless**HTTP and **best-effort**:
- no handshake
- no guarantee of delivery
- no built-in ordering
- low overhead, low latency
- uses ports (like TCP)

## When UDP is used
- DNS (typical queries)
- real-time audio/video
- online gaming
- QUIC (basis for HTTP/3) runs over UDP (the reliability is implemented above UDP)

## Exam comparison with TCP
- UDP: fast, minimal overhead, app handles loss/reordering if needed
- TCP: reliable and ordered, but more overhead and can add latency

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/How_does_the_Internet_work