1. Enable and configure the DMZ interface

- Log in to the OPNsense web GUI.
- Navigate to Interfaces > [OPT1] (the first optional interface).
- **Enable**: the interface.
- **Description:** Give it a descriptive name like "DMZ".
- **IPv4/IPv6 Configuration Type:** Select Static IPv4/Static IPv6 unless you have an upstream DHCP server.
- **Static IPv4/IPv6 Configuration:** Assign a static IP address for the DMZ interface. It must be in a different subnet than your LAN. For example, if your LAN is `192.168.1.0/24`, use `192.168.2.1` for your DMZ. 

2. Configure DHCP for the DMZ

- Navigate to Services > DHCPv4 > [DMZ Interface].
- **Enable DHCP server**: on the DMZ interface. 

- Set a Range for the DMZ subnet (e.g., `192.168.2.100` to `192.168.2.200`). 

- You can also create Static DHCP leases for specific devices in the DMZ. 

3. Set up firewall rules

- Go to Firewall > Rules > [DMZ Interface].
- **Create a rule to allow DMZ servers access to the internet:**
    - Interface: DMZ
    - Protocol: Any
    - Source: DMZ net
    - Destination: Any
    - Action: Pass
- **Create a rule to allow specific traffic from the WAN to the DMZ server:**
    - Interface: WAN
    - Protocol: TCP/UDP
    - Destination port range: The specific port(s) needed (e.g., 80/443 for a web server). 

- Action: Pass
- Destination: Select the DMZ server's IP address. 

- **Create a rule to block all other traffic from the DMZ to the LAN:**
    - Interface: DMZ
    - Protocol: Any
    - Source: DMZ net
    - Destination: LAN net
    - Action: Block (or Pass, and then a subsequent block rule for everything else). 

4. Configure NAT/Port Forwarding

- Go to Firewall > NAT > Port Forward.
- Click the `+` to add a new rule.
- **Interface:** WAN.
- **Destination port range:** The public port for your service (e.g., 80 or 443).
- **Redirect target IP:** The IP address of the server in your DMZ.
- **Redirect target port:** The port the server is listening on.
- **Filter rule association:** Associate with a regular firewall rule.






