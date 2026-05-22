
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
In a TCP handshake there is 


# JavaScript



