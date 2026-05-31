## What a Promise represents
A Promise represents a value that may be available now, later, or never:
- pending → fulfilled (resolved) OR rejected

A Promise can be in one of three states:  
- **pending** → initial state (not finished yet)  
- **fulfilled** (resolved) → operation completed successfully  
- **rejected** → operation failed  
  
Once a promise is settled (fulfilled or rejected), it can never change state again.
## Basic usage
```js
fetch("/api")
  .then((res) => res.json())
  .then((data) => console.log(data))
  .catch((err) => console.error(err));
```

## Promise chaining (exam)
Returning a value from `.then` passes it to next `.then`.
Returning a promise “flattens” (waits for it).

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/JavaScript/Guide/Using_promises
- https://eloquentjavascript.net/11_async.html