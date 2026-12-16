## What classes are in JS
JS classes are syntax over prototypes.

```js
class User {
  constructor(name) {
    this.name = name;
  }
  greet() {
    return `Hi ${this.name}`;
  }
}
```

## Inheritance
```js
class Admin extends User { /* ... */ }
```

## Common pitfalls
- forgetting `new` (when using constructor functions; classes throw)
- misunderstanding `this` inside methods (usually fine when called as `obj.method()`)

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/JavaScript/Reference/Classes
- https://eloquentjavascript.net/06_object.html