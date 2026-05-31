## What JS is
JavaScript is the programming language of the web (also used on servers with [[NodeJS]]). It:
- manipulates the DOM
- handles events
- makes HTTP requests
- runs app logic

## Core exam concepts
### Variables
- `let` (block-scoped, reassignable)
- `const` (block-scoped, not reassignable)
Avoid `var` in modern code (function-scoped + hoisting quirks).

### Types
- primitives: string, number, boolean, null, undefined, symbol, bigint
- objects: arrays, functions, plain objects, etc.

### Equality
- === strict (preferred)
- == loose (coercion surprises)

### Functions
- function declarations, expressions, arrow functions
- closures (see [[6-Closures]])

### Async basics
- Promises (see [[Promises]])
- `async/await` (see [[8-Async-Await]])

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/JavaScript
- https://eloquentjavascript.net/