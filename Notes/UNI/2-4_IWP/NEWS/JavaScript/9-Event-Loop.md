## Big picture
JS runs code on a single main thread (in the browser and in Node), but can handle async tasks via:
- the call stack (sync code)
- task queues (callbacks)
- microtask queue (promises)

## Key rule (often tested)
- Promise callbacks (`.then`, `await` continuations) run as **microtasks**
- `setTimeout` callbacks run as **tasks/macrotasks**
Microtasks run **before** the next task.

## Minimal example
```js
console.log("A");

setTimeout(() => console.log("B"), 0);

Promise.resolve().then(() => console.log("C"));

console.log("D");
```
Typical output: A, D, C, B

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/JavaScript/Event_loop
- https://eloquentjavascript.net/11_async.html