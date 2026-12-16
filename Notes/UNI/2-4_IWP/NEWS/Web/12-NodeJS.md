## What Node.js is
Node.js runs JavaScript outside the browser using the V8 engine. It’s used for servers, CLI tools, and build tooling.

## Core concepts
### Event-driven + async I/O
Node handles many concurrent connections efficiently using non-blocking I/O and an event loop.
See [[9-Event-Loop]].

### Modules
- CommonJS: `require(...)` / `module.exports`
- ES Modules: `import ... from ...` / `export ...`
Modern Node supports ES Modules (with configuration).

### npm
Package manager ecosystem for dependencies and scripts.

## Minimal HTTP server (built-in)
```js
import http from "node:http";

const server = http.createServer((req, res) => {
  res.writeHead(200, { "content-type": "text/plain" });
  res.end("Hello\n");
});

server.listen(3000);
```

## If you need more
- https://nodejs.org/en/learn/getting-started/introduction-to-nodejs
- https://nodejs.org/api/