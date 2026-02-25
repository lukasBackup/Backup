# Threats
The network, both wired and wireless is essential in our modern world, industries cannot survive without it. An unauthorized person on the network could end in costly network outages and loss of work.

Attacks on the network can result in loss of time and money due to damage or theft of important information.

An intruder can gain access through software vulnerabilities, hardware attacks, guessing someones password and username, understanding the companies infrastructure, or by poor network configuration.

An intruder that gain access by modifying software or exploring software vulnerabilities are called an threat actor.

When a threat actor has gain access 4 of the most common things to happen is:

- information theft: The attack involves obtaining confidential information, then sold.
- Data loss and or manipulation: This technique involves changing information or removing data on the network. 
- Identity theft: This is breaking into a network for the propose of stealing peoples identity and using this information in malicious ways.
- Disruption of service: This is the propose of attacking a service so it goes down, an example of this is DoS attacks. 

# Vulnerabilities 
> [!definetion] Vulnerability
> Vulnerability refers to the degree of weakness in a network or device. Some degree of vulnerability is inherent in routers, switches, desktops, servers and even security devices.

The typical devices that gets hit when a network gets attacks is the endpoints. These needs to access to only what they need. 

Primary there is 3 sources of vulnerabilities / weaknesses: 
1. Technological
2. Configuration
3. security policy
These sources could lead to an network- or device open for threat actors to exploit. 


## Examples of Technological vulnerabilities
### TCP/IP protocol Weaknesses
- HTTP, FTP and ICMP are inherently insecure.
- SNMP, SMTP are related to the inherently insecure structure on which TCP was designed.
****
### Operating system weakness
- All operation systems has there specific weaknesses
- UNIX, Linux, macOS, Windows server, windows and more; can be found on Computer emergency Response Team (CERT) archives at [CERT](http://cert.org).
****
### Network Equipment weakness
Network equipment like routers, firewalls, switches have their own specific weakness that must be recognized and protected against. Examples of this could be:
- password protection
- lack of authentication
- routing protocols
- firewall holes

## Examples of Configuration vulnerabilities
### Unsecured user accounts
User account information may be transmitted insecurely across the network, exposing usernames and passwords to threat actors
****
### System accounts with easily guessed passwords
This common problem is the result of poorly created user passwords
****
### Misconfigured internet services
When javascript is turned on in a web browser, threat actors may be able to access untrusted sites. Other potential sources of weakness include misconfigured terminal services, FTP or web servers (such as Microsoft internet information services IIS and Apache HTTP server)
****
### Unsecured default settings in products
Many products have default settings that create or enable holes in security
****
### Misconfigured network equipment
Misconfigurations of equipment can cause significant security problem. For example, misconfigured access lists, routing protocols, SNMP community strings can create or enable holes in security

## Examples of Policy vulnerabilities
### Lack of written security policy 
A security policy cannot be consistently applied or enforced if it is not written down
****
### Politics 
Political battles and turf wars can make it difficult to implement a consistent security policy.
****
### Lack of authentication continuity
Poorly chosen easily cracked or default passwords can allow unauthorized access to a network.
****
### Logical access controls not applied
Inadequate monitoring and auditing allow attacks and unauthorized use to continue, wasting company resources. it could result in legal action against or termination of IT technicians, IT management, or even company leaders who allow these unsafe conditions to persists
****
### Software and hardware installation and changes that do not follow policy
Unauthorized changes to the network topology and installation of unapproved applications create or enable holes in security
****
### Lack of a disaster recovery plan
Without a disaster recovery plan chaos panic and confusion may occur when a natural disaster occurs or a threat actor attacks the enterprise


# Physical security
Network security does not mater if the physical security is not there. If someone can physically go to the enterprise service and compromise it; it could have servere consequences 

Like the network vulnerabilities there is 4 classes of physical threats when we talk IT:
1. Hardware threats
	- physical damage to equipment, cables and workstations
	- Connecting directly or turning of equipment
2. Environmental threats
	- Extreme temperature difference (Too hot, Too cold)
	- extreme humidity (too damp, Too dry)
	- Storms, earthquakes, So on.
3. Electrical threats 
	- static electricity
	- voltage spikes, insufficient supply voltage (burnouts)
	- Unconditioned power (noise) 
	- power loss / power outage
4. maintenance threats
	- Poor handling of key electrical components (electrostatic discharge)
	- lack of critical spare parts
	- poor cabling and labeling

An organisation needs to plan and implement a good plan for physical security to address these issues.

Some key focus points:
- secure computer room
- implement physical security to limit damage to equipment
- Look up equipment and prevent unauthorized access from the doors, ceiling, raised floor, windows, ducts, vents and so on.
- Monitor and control closet entry with electronic logs
- Use security cameras