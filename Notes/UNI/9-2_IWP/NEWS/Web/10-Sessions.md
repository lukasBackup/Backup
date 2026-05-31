## What a session is
A session is server-side state linked to a client via a session identifier (often stored in a cookie).

## Typical flow
1. User logs in
2. Server creates session (stores user id + expiration)
3. Server sets `Set-Cookie: sessionId=...`
4. Browser sends `Cookie: sessionId=...` on future requests
5. Server looks up session and authenticates user

## Pros/cons vs tokens
- Sessions: easy invalidation (server can delete), but needs server storage or shared cache.
- Tokens (JWT): stateless, but revocation is harder.

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/HTTP/Cookies