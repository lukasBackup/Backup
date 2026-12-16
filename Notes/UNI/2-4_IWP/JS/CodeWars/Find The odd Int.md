


```js
function findOdd(A) {
  const counter = {};

  for (let number of A) {
    counter[number] = (counter[number] || 0) + 1;
  }

  for (let key in counter) {
    if (counter[key] % 2 !== 0) {
      return Number(key);
    }
  }
}
```