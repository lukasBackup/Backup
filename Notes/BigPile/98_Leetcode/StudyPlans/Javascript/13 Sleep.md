---
title: Sleep
tags:
  - Functions
Submitted: 22-04-2025
Difficulty: easy
Type: Studyplan
---
Given a positive integer `millis`, write an asynchronous function that sleeps for `millis` milliseconds. It can resolve any value.

**Note** that _minor_ deviation from `millis` in the actual sleep duration is acceptable.

**Example 1:**

**Input:** millis = 100
**Output:** 100
**Explanation:** It should return a promise that resolves after 100ms.
let t = Date.now();
sleep(100).then(() => {
  console.log(Date.now() - t); // 100
});

**Example 2:**

**Input:** millis = 200
**Output:** 200
**Explanation:** It should return a promise that resolves after 200ms.

**Constraints:**

- `1 <= millis <= 1000`


``` js
/**
 * @param {number} millis
 * @return {Promise}
 */

const hang = (ms) => {
  const t0 = Date.now() // Get the current timestamp in milliseconds
  while (Date.now() - t0 < ms) {
    // Busy-wait loop: keeps checking the time until the specified duration has passed
    // This blocks the event loop, preventing anything else from running during this time
  }
}

async function sleep(millis) {
    hang(millis);      // Calls the hang function to pause execution
    return millis;     // Returns the amount of milliseconds it "slept"
}
```


another way is to use this example
``` js
async function sleep(millis) {
    return new Promise(resolve => setTimeout(resolve, millis));
}
```
1. **`new Promise(...)`**
    - You're creating a new **Promise**, which represents a task that will be completed in the future (or fail).
    
    - A Promise takes a function with two parameters: `resolve` (to fulfill the promise) and `reject` (to reject it). But here, we only use `resolve`.
    
2. **`setTimeout(resolve, millis)`**
    - `setTimeout` is a built-in JavaScript function that executes a function **after** a given number of milliseconds.
    
    - We're passing `resolve` as the function to be called when the timeout completes.
    
    - So after `millis` milliseconds, `setTimeout` calls `resolve()`.
    
3. **Putting It Together**
    
    - The promise is returned to the caller.
    
    - After `millis` milliseconds, `resolve()` is called, which **completes the promise**, and any `await` or `.then()` will continue from that point.

