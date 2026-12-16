# 

## Forms
### Declaration
```js
function add(a, b) { return a + b; }
```

### Expression
```js
const add = function (a, b) { return a + b; };
```

### Arrow
```js
const add = (a, b) => a + b;
```

## this (common exam pain)
- Arrow functions do **not** have their own `this`; they capture it from surrounding scope.
- Regular functions’ `this` depends on how they’re called.

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/JavaScript/Guide/Functions
- https://eloquentjavascript.net/03_functions.html