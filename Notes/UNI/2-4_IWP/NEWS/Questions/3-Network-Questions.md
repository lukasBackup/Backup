## Quick questions
1) Which OSI layer does IP belong to?  
	- Network Layer
2) What does a router do vs a switch?  
	- **Routing** is how packets move between different IP networks. **Routers** decide the next hop based on routing tables.
	- **Switches** facilitate the sharing of resources by connecting together all the devices, including computers, printers, and servers, in a small business network. Thanks to the switch, these connected devices can share information and talk to each other, regardless of where they are in a building or on a campus. Building a small business network is not possible without switches to tie devices together.
3) What does `/24` mean and how many usable hosts?
	- This defines the usable hosts in a subnet, it splits the network into different networks. `/24` is the most common seen it has 254 avalible hosts. It takes up the last part of the ip : 255.255.255.0
4) What IP range indicates DHCP failure on many systems?  
	- IPv4 link-local: `169.254.x.x` (APIPA)
5) What does TTL do?
	- It stands for Time To Live it says how long time an IPv4 package can live. Its not used in in IPv6. IPv6 uses Hops instead. hops is: how many routes it jumps between.

## Answer hints (not full solutions)
- Check [[1-OSI-Model]], [[10-Routing]], [[6-Subnetting]], [[8-DHCP]], [[4-IPv4]]