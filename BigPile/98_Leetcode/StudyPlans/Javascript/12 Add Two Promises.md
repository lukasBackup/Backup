---
title: Add Two Promises
tags:
  - Functions
Submitted: 22-04-2025
Difficulty: easy
Type: Studyplan
---
Given two promises `promise1` and `promise2`, return a new promise. `promise1` and `promise2` will both resolve with a number. The returned promise should resolve with the sum of the two numbers.

**Example 1:**

**Input:** 
promise1 = new Promise(resolve => setTimeout(() => resolve(2), 20)), 
promise2 = new Promise(resolve => setTimeout(() => resolve(5), 60))
**Output:** 7
**Explanation:** The two input promises resolve with the values of 2 and 5 respectively. The returned promise should resolve with a value of 2 + 5 = 7. The time the returned promise resolves is not judged for this problem.

**Example 2:**

**Input:** 
promise1 = new Promise(resolve => setTimeout(() => resolve(10), 50)), 
promise2 = new Promise(resolve => setTimeout(() => resolve(-12), 30))
**Output:** -2
**Explanation:** The two input promises resolve with the values of 10 and -12 respectively. The returned promise should resolve with a value of 10 + -12 = -2.

**Constraints:**

- `promise1` and `promise2` are promises that resolve with a number



##### Solution1
``` js
/**
 * @param {Promise} promise1
 * @param {Promise} promise2
 * @return {Promise}
 */

var addTwoPromises = async function(promise1, promise2) {
    // because its an async function we can use the await keyword
    //const result1 = await promise1;
    //const result2 = await promise2;
  
    // by using the .all we can await both promises at the same time it will make the code faster
    const [result1, result2] = await Promise.all([promise1, promise2]);
    let sum = result1 + result2
    return sum;
};
```




##### Solution2
``` js
/**
 * @param {Promise} promise1
 * @param {Promise} promise2
 * @return {Promise}
 */
var addTwoPromises = async function(promise1, promise2) {
	// Return a new promise that resolves when both promise1 and promise2 are done
    return Promise.all([promise1, promise2]).then((values) => {
	    // Destructure the resolved values into val1 and val2
        const [val1, val2] = values;
        
        return val1 + val2;
    })
};
```

1. **`Promise.all([promise1, promise2])`**
    - This starts both `promise1` and `promise2` at the same time.
    
    - It **waits** until **both promises are resolved**.
    
    - Once both are done, it gives you the result as an array, like: `[2, 5]`.
    
2. **`.then((values) => { ... })`**
    - This is where you handle the result after both promises are done.
    
    - The `values` parameter will be the array of results (e.g., `[2, 5]`).
    
3. **`const [val1, val2] = values;`**
    - This line takes the first and second values from the array and puts them into `val1` and `val2`.
    
4. **`return val1 + val2;`**
    - Adds the two values together (e.g., `2 + 5`) and returns the result (e.g., `7`).

---

### 🆚 Compared to `async/await` version:
This is the **.then() version** of what you'd write using `await` like this:


``` js
const [val1, val2] = await Promise.all([promise1, promise2]); return val1 + val2;
```

Both versions **do exactly the same thing**, but:

- `.then()` is **more traditional** and was common before `async/await` came out.
    
- `async/await` is **cleaner** and more readable, especially when chaining multiple operations.