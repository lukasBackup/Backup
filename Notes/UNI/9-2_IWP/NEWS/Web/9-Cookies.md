## What cookies are
Cookies are small key/value data stored by the browser and sent with requests to matching domains.

## Why they matter
- sessions (login state)
- preferences
- tracking (privacy concerns)

## Key attributes (must recognize)
- `HttpOnly`: JS cannot read it (protects against some XSS cookie theft)
- `Secure`: only sent over HTTPS
- `SameSite`: controls cross-site sending (mitigates CSRF)
- `Path`, `Domain`, `Expires`/`Max-Age`

## Cookie security (quick)
- Use `HttpOnly + Secure + SameSite` when possible for session cookies.
- Cookies can be abused in CSRF if not protected (see [[13-Web-Security]]).

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/HTTP/Cookies