## Big picture (exam-friendly)
The **OSI model** is a 7-layer conceptual model describing how data moves from one application to another over networks. In exams, it’s often used to:
- classify protocols (e.g., IP vs TCP vs HTTP),
- explain encapsulation,
- reason about troubleshooting (“what layer is broken?”).

|Layer|Name|Purpose|
|---|---|---|
|7|Application|User-facing network applications|
|6|Presentation|Data formatting and encryption|
|5|Session|Session management|
|4|Transport|End-to-end communication|
|3|Network|Routing and IP|
|2|Data Link|MAC addressing|
|1|Physical|Electrical signals and cables|

## The 7 layers (top → bottom)
### 7. Application
**What:** User-facing network services and application protocols.  
**Examples:** HTTP, HTTPS, DNS (often taught here), SMTP.  
**PDU:** Data

### 6. Presentation
**What:** Data formatting, encoding, compression, encryption.  
**Examples:** TLS/SSL encryption is often mapped here in OSI terms (real world: TLS sits “on top of” TCP).  
**PDU:** Data

### 5. Session
**What:** Establishes/manages/tears down sessions, dialogs, checkpoints.  
**Examples:** Conceptual; many real protocols blend this into application layers.  
**PDU:** Data

### 4. Transport
**What:** End-to-end communication between processes; reliability; ports.  
**Examples:** TCP, UDP.  
**Key ideas:** segmentation, retransmission, flow control (TCP), multiplexing via ports.  
**PDU:** Segment (TCP) / Datagram (UDP)

### 3. Network
**What:** Routing between networks; logical addressing.  
**Examples:** IP (IPv4/IPv6), ICMP.  
**Key ideas:** routers, packets, TTL/Hop Limit, subnets.  
**PDU:** Packet

### 2. Data Link
**What:** Local network delivery; framing; MAC addressing; switching.  
**Examples:** Ethernet (802.3), Wi‑Fi (802.11), ARP (between L2/L3).  
**Key ideas:** frames, MAC addresses, switches, VLANs.  
**PDU:** Frame

### 1. Physical
**What:** Bits on a medium (copper, fiber, radio).  
**Examples:** cables, connectors, radio frequencies.  
**PDU:** Bits

## Encapsulation (must know)
As data goes down the stack, each layer adds headers (and sometimes trailers):
- App data  
- + TCP/UDP header → **segment**  
- + IP header → **packet**  
- + Ethernet header/trailer → **frame**  
- → bits on wire

At the receiver, the process reverses (**decapsulation**).

## Troubleshooting by layer (quick mapping)
- L1: no link light, broken cable, wrong Wi‑Fi channel
- L2: MAC/VLAN issues, switch port config
- L3: IP/subnet/gateway/routing issues, ping fails across networks
- L4: ports blocked, TCP handshake fails
- L7: HTTP 404/500, DNS name issues, auth problems

## Common exam pitfalls
- “DNS is layer 7” (typical teaching) vs “DNS uses UDP/TCP, so it spans layers” (real world).
- TLS is often described as “presentation layer”, but practically it’s between application and transport.

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/How_does_the_Internet_work