## Definitions (exam must)
- **Authentication**: Who are you? (proving identity)
- **Authorization**: What are you allowed to do?

## Common web auth methods
### Session-based (cookie)
- server stores session
- browser stores session id in cookie
- common for classic web apps

### Token-based (Bearer)
- client stores token (memory/local storage/cookie)
- sends `Authorization: Bearer <token>`
- common for APIs / SPAs

## Password basics
- never store plain passwords
- store salted hashes (implementation detail is server-side, but you should know the concept)

## Common issues
- insecure storage of tokens (XSS)
- missing CSRF protections for cookie-based auth
- weak password policies

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/HTTP/Authentication
- https://developer.mozilla.org/en-US/docs/Web/Security