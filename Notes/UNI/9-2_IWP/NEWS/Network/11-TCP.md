# Transmission Control Protocol

## What TCP provides
TCP is a **connection-oriented**, **reliable** transport protocol that ensures data is delivered correctly between two endpoints.

Key properties:
- Ordered delivery of bytes
- Retransmission of lost data
- Flow control (receiver-based)
- Congestion control (network-based)
- Uses ports for process-to-process communication

---

## Connection lifecycle

### 3-way handshake
1. SYN → client requests connection  
2. SYN-ACK → server acknowledges and responds  
3. ACK → client confirms connection established  

### Connection close (simplified)
- FIN / ACK exchange for graceful shutdown  
- RST for abrupt termination  

---

## Core TCP concepts

### Sequence numbers
- TCP is **byte-oriented**, not packet-oriented
- Each byte in the stream has a sequence number
- A segment’s sequence number represents the **first byte in that segment**

Example:
- Seq = 2000, length = 300 → covers bytes 2000–2299
- Next sequence = 2300

---

### ACK (Acknowledgement)
- TCP uses **cumulative ACKs**
- ACK number = next expected byte

Example:
- Received up to byte 2299 → ACK = 2300

---

### Window size
- Defines how much data can be sent before requiring ACKs
- Used for flow control
- Prevents overwhelming receiver buffer

---

## TCP Sliding Window Example (Applied Understanding)

### Scenario overview
- Sender (A) and Receiver (B)
- Initial sequence starts at 2000
- Window size: 1300 bytes
- Segment size: 300 bytes
- One segment is lost (the second one)
- ACK is also lost
- No timeout occurs
- A continues sending new data

---

### Sequence number progression

| Segment | Seq | Range |
|--------|-----|------|
| 1st segment | 2000 | 2000–2299 |
| 2nd segment | 2300 | 2300–2599 (LOST) |
| 3rd segment | 2600 | 2600–2899 |

---

### Sender behavior (A)

- base = oldest unacknowledged byte
- nextseqnum = next byte to send

Initial:
- base = 2000
- nextseqnum = 2000

After sending:
- After 1st segment → 2300
- After 2nd segment → 2600
- After 3rd segment → 2900

Final:
- base = 2000 (ACK lost)
- nextseqnum = 2900

---

### Receiver behavior (B)

- First segment received correctly → expects 2300
- Second segment lost → gap
- Third segment arrives out of order

Final receiver state:
- next expected byte = 2300

---

### ACK behavior

| Event                   | ACK                            |
| ----------------------- | ------------------------------ |
| After first segment     | 2300                           |
| After loss/out-of-order | 2300 (duplicate ACKs possible) |

---

## Key learning points

- TCP is byte-based
- ACKs are cumulative
- Loss of ACK ≠ loss of data
- Out-of-order data does not advance ACK

---

## When TCP is used
- HTTP / HTTPS
- SSH
- Email protocols (SMTP, IMAP)
- File transfers

---

## Exam pitfalls
- TCP guarantees delivery between endpoints only
- TCP is not encryption (TLS is)
- Sequence numbers count bytes, not packets

---

## Further reading
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/How_does_the_Internet_work
- https://developer.mozilla.org/en-US/docs/Web/HTTP/Overview
- https://www.w3schools.com/tcpip/
