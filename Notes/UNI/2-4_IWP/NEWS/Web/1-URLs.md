# URLs

## What a URL is
A **URL** (Uniform Resource Locator) identifies where a resource is and how to access it.

Example:
`https://example.com:443/path/to/page?search=test#section`

## Parts (must know)
- **scheme**: `https`
- **host**: `example.com`
- **port**: `443` (often implied)
- **path**: `/path/to/page`
- **query**: `?search=test` (key/value parameters)
- **fragment**: `#section` (client-side; not sent to server in HTTP request)

## Encoding
URLs must be properly encoded (spaces → `%20`, etc.).

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Common_questions/Web_mechanics/What_is_a_URL