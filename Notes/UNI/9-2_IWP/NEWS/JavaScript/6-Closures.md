## Definition
A closure is when a function “remembers” variables from its outer scope even after the outer function finished.

```js
function makeCounter() {
  let count = 0;
  return () => {
    count++;
    return count;
  };
}

const c = makeCounter();
c(); // 1
c(); // 2
```

## Why it matters
- private state
- callbacks/event handlers
- async code capturing variables

## Exam pitfall
Closures capture variables, not snapshots—loop variables can surprise you depending on `var` vs `let`.

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/JavaScript/Closures
- https://eloquentjavascript.net/03_functions.html