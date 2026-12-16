

```js
/*
 * Helper Function
 * Checks if the sum is 0
 * divides number by 2 if the rest of this number is 1 then add an 1
 * Else if the rest i 0 then add an zero
 * Then set the new number!
 */
function convertBinary(num) {
  // Binary convertion
  // 1 byte 0 0 0 0  0 0 0 0
  //    128 64 32 16 8 4 2 1
  // 2^7 2^6 2^5 2^4 2^3 2^2 2^1 2^0
  
  if (num === 0) return "0";

  let binary = "";

  while (num > 0) {
    binary = (num % 2) + binary;
    num = Math.floor(num / 2);
  }

  return binary;
}

function addBinary(a, b) {
  return convertBinary(a + b);
}

```

255..toString(2)   // "11111111"  (binary)
255..toString(8)   // "377"       (octal)
255..toString(10)  // "255"       (decimal)
255..toString(16)  // "ff"        (hexadecimal)
```js
function addBinary(a,b){
  return (a+b).toString(2)
}
```