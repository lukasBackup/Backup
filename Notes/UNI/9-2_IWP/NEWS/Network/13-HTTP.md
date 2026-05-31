# Hyper Text Transfer Protocol

## What HTTP is
**HTTP** is the Web’s application protocol for transferring resources (HTML, CSS, JS, JSON, images…).

Modern HTTP runs over:
- TCP (HTTP/1.1, HTTP/2)
- QUIC/UDP (HTTP/3) — conceptually important, often optional in basic exams

## Request/Response model
Client sends a **request**, server returns a **response**.

### Request essentials
- Method: GET, POST, PUT, PATCH, DELETE…
- Path + query
- Headers
- Optional body (commonly for POST/PUT/PATCH)

### Response essentials
- Status code (200, 404, 500…)
- Headers
- Optional body

## Methods (common exam focus)
- **GET**: read (should be safe/idempotent)
- **POST**: create/submit (not idempotent typically)
- **PUT**: replace (idempotent)
- **PATCH**: partial update
- **DELETE**: delete (idempotent)

## Status codes (must know group meaning)
- 1xx: informational
- 2xx: success
- 3xx: redirect
- 4xx: client error (you messed up)
- 5xx: server error (server messed up)

## Headers you should recognize
- `Content-Type`: body format (e.g., `application/json`)
- `Accept`: what client wants
- `Authorization`: credentials (e.g., Bearer token)
- `Cookie` / `Set-Cookie`: session/state
- `Cache-Control`: caching behavior

## Stateful vs stateless
HTTP is stateless by default; state is added via cookies/sessions/tokens.

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/HTTP/Overview
- https://developer.mozilla.org/en-US/docs/Web/HTTP/Methods
- https://developer.mozilla.org/en-US/docs/Web/HTTP/Status