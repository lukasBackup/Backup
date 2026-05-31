## A simple checklist (layered thinking)
### 1) Physical/Link
- Wi‑Fi connected? cable plugged? link light?
- correct SSID/VLAN?

### 2) IP configuration
- Do you have an IP?
- Correct subnet mask/prefix?
- Default gateway present?
- DNS servers present?

### 3) Local reachability
- Can you ping your gateway?
- Can you reach another device on same subnet?

### 4) Internet reachability
- Can you ping a public IP (e.g., 1.1.1.1)?
  - Yes: routing works; DNS may be broken
  - No: gateway/routing/firewall problem

### 5) DNS
- Can you resolve domain names?

### 6) Application
- HTTP status codes? TLS errors?
- auth problems?

## Common “symptoms → likely cause”
- IP is 169.254.x.x → DHCP failed
- Can access by IP but not by name → DNS issue
- Timeouts → firewall/routing/drop
- “Connection refused” → nothing listening on that port or active reject

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/How_does_the_Internet_work