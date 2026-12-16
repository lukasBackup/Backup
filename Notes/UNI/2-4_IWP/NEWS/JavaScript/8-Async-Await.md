## What it is
`async/await` is syntax over promises to write async code in a readable way.

```js
async function load() {
  const res = await fetch("/api");
  if (!res.ok) throw new Error("HTTP error");
  return await res.json();
}
```

## Error handling
Use `try/catch`:
```js
try {
  const data = await load();
} catch (e) {
  console.error(e);
}
```

## Exam pitfall
`await` only works inside `async` functions (or top-level in supported environments with module context).

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/JavaScript/Reference/Statements/async_function
- https://eloquentjavascript.net/11_async.html