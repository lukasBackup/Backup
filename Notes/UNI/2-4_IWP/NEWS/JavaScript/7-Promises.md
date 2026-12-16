## What a Promise represents
A Promise represents the eventual completion (or failure) of an asynchronous operation and its resulting value.

A Promise can be in one of three states:
- **pending** → initial state, neither fulfilled nor rejected
- **fulfilled** → operation completed successfully
- **rejected** → operation failed

Once a promise is fulfilled or rejected, it is considered **settled**, and its state can no longer change.

> Note: “resolved” is sometimes used informally, but the official states are **fulfilled** and **rejected**.

---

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