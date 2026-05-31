# TCP (Transmission Control Protocol)

TCP is a connection-oriented transport protocol.

## Why TCP Exists

Networks lose packets.

TCP provides:

- Reliability
    
- Ordered delivery
    
- Error recovery
    

## Three-Way Handshake

### Step 1

Client → SYN

### Step 2

Server → SYN-ACK

### Step 3

Client → ACK

Connection established.

## Sequence Numbers

Each packet receives a sequence number.

This allows:

- Packet ordering
    
- Missing packet detection
    

## Acknowledgements

Receiver confirms received data.

Example:

ACK = 5000

Means:

"I have received everything up to byte 4999."

## TCP Flags

### SYN

Start connection

### ACK

Acknowledge data

### FIN

Close connection

### RST

Reset connection

## Common TCP Ports

|Service|Port|
|---|---|
|HTTP|80|
|HTTPS|443|
|SSH|22|
|SMTP|25|
|DNS|53|

## TCP vs UDP

|Feature|TCP|UDP|
|---|---|---|
|Reliable|Yes|No|
|Ordered|Yes|No|
|Fast|Slower|Faster|
|Streaming|Poor|Excellent|

## Exam Questions

Q: Why is TCP slower than UDP?

A: Reliability mechanisms add overhead.

Q: What is the purpose of the 3-way handshake?

A: Establish a reliable connection.