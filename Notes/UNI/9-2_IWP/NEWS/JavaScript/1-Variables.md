## let vs const vs var
- `const`: must be initialized; cannot be reassigned
- `let`: can be reassigned
- `var`: function-scoped, hoisted; avoid in modern code

## Mutability gotcha
`const` prevents reassignment, not mutation:
```js
const arr = [];
arr.push(1); // OK
// arr = [1]; // Error
```

## Scope
- block scope: `{ ... }` for `let`/`const`
- function scope: `var`

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/JavaScript/Guide/Grammar_and_types
- https://eloquentjavascript.net/03_functions.html (scope discussion appears across chapters)