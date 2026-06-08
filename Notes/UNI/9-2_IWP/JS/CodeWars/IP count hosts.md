```js
function ipsBetween(start, end) {
  const ipToNumber = ip =>
    ip
      .split(".")
      .reduce((accommulator, octet) => accommulator * 256 + Number(octet), 0);

  return ipToNumber(end) - ipToNumber(start);
}
```