## What “REST” usually means in practice
A REST-style API is typically:
- resource-oriented URLs (`/users`, `/users/123`)
- uses HTTP methods properly (GET/POST/PUT/PATCH/DELETE)
- uses status codes to communicate outcomes
- stateless (each request contains enough context)

## Resource examples
- `GET /users` → list
- `GET /users/123` → read one
- `POST /users` → create
- `PATCH /users/123` → partial update
- `DELETE /users/123` → delete

## Status code patterns (common)
- 200 OK (success)
- 201 Created (after POST create)
- 204 No Content (successful but no body)
- 400 Bad Request (validation errors)
- 401 Unauthorized (missing/invalid auth)
- 403 Forbidden (auth ok, but not allowed)
- 404 Not Found
- 409 Conflict (state conflict)
- 500 Server error

## JSON as the common format
See [[8-JSON]].

## Auth in APIs
Common: Bearer tokens (JWT or opaque), API keys, sessions/cookies.
See [[11-Authentication]] and [[13-Web-Security]].

## If you need more
- https://developer.mozilla.org/en-US/docs/Glossary/REST
- https://developer.mozilla.org/en-US/docs/Web/HTTP/Methods