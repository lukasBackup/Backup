
# Network
## Question 1
Build the TCP/IP protocol suite for DNS protocol. Cross everything that is part of that.
- DNS
- Ethernet
- IP
- HTTP
- DHCP
- UDP
- TCP/IP
- Socket

> [!alart] Answer
> - DNS
> - UDP, sometimes TCP
> - IP
> - Ethernet

## Question 2
A company network contains several links with different bandwidths.
The effective connection speed between the PC and the Server is determined by the **slowest link** in the path.

What you need to do: 
Study the network diagram below and calculate

1. The maximum end-to-end speed between the PC and the Server
2. Which device/link is the bottleneck
3. How long it would take to transfer a 900 MB file across the connection (ignore protocol overhead)
```mermaid
graph LR
    A[PC] -- 1 Gbps --> B[Switch]
    B -- 100 Mbps --> C[Router]
    C -- 1 Gbps --> D[Firewall]
    D -- 50 Mbps --> E[Server]
```

### Questions

1. What is the final connection speed from PC to Server?
2. Which link limits the speed?
3. How long does it take to transfer a 900 MB file?

> [!alert] Answer
> 1. Final speed: 50 Mbps
> 2. Bittleneck: Firewall to Server Link
> 3. Transfer time: 144 seconds
### File Transfer Calculation:
Convert 900 MB to megabits:

```
900 × 8 = 7200 megabits
```

```
7200 / 50 = 144 seconds
```

## Question 3
A new laptop is connected to a network and needs to obtain an IP address automatically from a DHCP server.

The laptop sends a broadcast message looking for a DHCP server.  
The server replies with an available IP address.  
The laptop accepts the offer.  
Finally, the server confirms the configuration.

you can eather provide:
- The acronym
- Or all four step names in order.

### Explanation
DORA is the 4-step process used by the Dynamic Host Configuration Protocol protocol when a device wants to automatically receive an IP address from a DHCP server.

The steps are:

1. **Discover**  
    The client broadcasts a message to find DHCP servers.
2. **Offer**  
    The DHCP server offers an available IP address.
3. **Request**  
    The client requests to use the offered IP address.
4. **Acknowledge**  
    The server confirms the lease and configuration.

## Question 4 
which layer of the OSI model defines services to segment and reassemble data for idividual communication between end devices.
- Application
- pressentation
- session
- transport
- network

Answer:
The **Transport layer** is responsible for segmenting data into smaller pieces and reassembling it at the destination device.  
It also handles end-to-end communication between devices, reliability, flow control, and error checking.

Therefore the correct answer is:

**D: Transport**
## Question 5
which type of communication sends a message to a group of host destinations simultaneously
- broadcast
- multicast
- unicast
- anycast

answer:
**Multicast** communication is used when one sender sends data to a specific group of devices at the same time.  
Only devices that are members of the multicast group receive the message.

- **Broadcast** = sends to everyone on the network
- **Unicast** = one-to-one communication
- **Anycast** = sends to the nearest/best destination in a group

Therefore the correct answer is:

**B: Multicast**
## Question 6
What is the purpose of protocols in data communications?
- Specifying the bandwidth of the channel or medium for each type of communicatoin
- Specifying the device Operation systems that will support the communication
- Providing the rules required for a specific type of communication
- Dictating the content of a message sent during communication

Answer:
Protocols are sets of rules that determine how devices communicate over a network.  
They define how messages are formatted, transmitted, received, and interpreted.  
Protocols also handle addressing, timing, error checking, and acknowledgements between sender and receiver.

Therefore the correct answer is:

**C: Providing the rules required for a specific type of communication**

# JavaScript



![[Pasted image 20260601093327.png]]