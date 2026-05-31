## What HTTPS is
**HTTPS = HTTP over TLS**.  
TLS provides:
- **encryption** (confidentiality)
- **integrity** (tamper detection)
- **authentication** (server identity via certificates)

## Certificates (core idea)
- A server presents an X.509 certificate with a public key.
- Browser verifies it is signed by a trusted **CA** and matches the domain.

## What TLS protects (and what it doesn’t)
Protects:
- URL path + query, headers, body content (encrypted)
Does not fully hide:
- IP address of server
- domain often visible via SNI (though ESNI/ECH exists; usually beyond exam scope)

## TLS handshake (conceptual)
- negotiate protocol/ciphers
- authenticate server (certificate)
- establish shared keys
- then HTTP is sent encrypted

## Common exam pitfalls
- HTTPS does **not** mean “the website is safe/trustworthy”; it means the connection is secure.
- TLS is separate from application authentication (logins).

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/Security/Transport_Layer_Security