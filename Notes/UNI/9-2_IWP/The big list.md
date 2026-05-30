![[Pasted image 20260530155750.png]]
# JavaScript Common Functions and Methods

## Variables

```js
let name = "Lukas";
const age = 23;
var oldWay = true;
```

- `let` → variable that can change
- `const` → variable that cannot change
- `var` → old way (avoid using it)

---

# Console Functions

## console.log()

Prints output to the console.

```js
console.log("Hello World");
```

---

## console.error()

Prints an error message.

```js
console.error("Something went wrong");
```

---

## console.table()

Displays arrays/objects as tables.

```js
const users = [
  { name: "Lukas", age: 23 },
  { name: "Laura", age: 22 }
];

console.table(users);
```

---

# String Functions

## .length

Gets string length.

```js
let text = "Hello";
console.log(text.length);
```

---

## .toUpperCase()

Converts text to uppercase.

```js
let text = "hello";
console.log(text.toUpperCase());
```

---

## .toLowerCase()

```js
let text = "HELLO";
console.log(text.toLowerCase());
```

---

## .includes()

Checks if text exists.

```js
let text = "JavaScript";
console.log(text.includes("Script"));
```

---

## .replace()

Replace text.

```js
let text = "Hello World";
console.log(text.replace("World", "Lukas"));
```

---

## .split()

Splits text into array.

```js
let text = "apple,banana,orange";
console.log(text.split(","));
```

---

# Array Functions

## .push()

Adds item to array.

```js
const numbers = [1, 2, 3];
numbers.push(4);

console.log(numbers);
```

---

## .pop()

Removes last item.

```js
const numbers = [1, 2, 3];
numbers.pop();

console.log(numbers);
```

---

## .shift()

Removes first item.

```js
const numbers = [1, 2, 3];
numbers.shift();

console.log(numbers);
```

---

## .unshift()

Adds item to beginning.

```js
const numbers = [2, 3];
numbers.unshift(1);

console.log(numbers);
```

---

## .map()

Creates a new array.

```js
const numbers = [1, 2, 3];

const doubled = numbers.map(num => num * 2);

console.log(doubled);
```

---

## .filter()

Filters array.

```js
const numbers = [1, 2, 3, 4, 5];

const even = numbers.filter(num => num % 2 === 0);

console.log(even);
```

---

## .find()

Find first matching element.

```js
const users = [
  { name: "Lukas", age: 23 },
  { name: "Laura", age: 22 }
];

const result = users.find(user => user.name === "Laura");

console.log(result);
```

---

## .forEach()

Loops through array.

```js
const numbers = [1, 2, 3];

numbers.forEach(num => {
  console.log(num);
});
```

---

# Functions

## Normal Function

```js
function greet(name) {
  return "Hello " + name;
}

console.log(greet("Lukas"));
```

---

## Arrow Function

```js
const greet = (name) => {
  return "Hello " + name;
};
```

Short version:

```js
const greet = name => "Hello " + name;
```

---

# Conditions

## if statement

```js
let age = 20;

if (age >= 18) {
  console.log("Adult");
} else {
  console.log("Child");
}
```

---

# Loops

## for loop

```js
for (let i = 0; i < 5; i++) {
  console.log(i);
}
```

---

## while loop

```js
let i = 0;

while (i < 5) {
  console.log(i);
  i++;
}
```

---

# Objects

```js
const user = {
  name: "Lukas",
  age: 23,
  country: "Denmark"
};

console.log(user.name);
```

---

# JSON

## Convert object to JSON

```js
const user = {
  name: "Lukas"
};

const json = JSON.stringify(user);

console.log(json);
```

---

## Convert JSON to object

```js
const json = '{"name":"Lukas"}';

const obj = JSON.parse(json);

console.log(obj.name);
```

---

# DOM Functions

## document.getElementById()

Gets HTML element.

```html
<h1 id="title">Hello</h1>
```

```js
const title = document.getElementById("title");

console.log(title);
```

---

## document.querySelector()

```js
const title = document.querySelector("#title");
```

---

## .innerHTML

Changes HTML.

```js
document.getElementById("title").innerHTML = "New Title";
```

---

## .addEventListener()

Adds events.

```js
const button = document.querySelector("button");

button.addEventListener("click", () => {
  console.log("Clicked");
});
```

---

# Fetch API

## Basic fetch GET

```js
fetch("https://jsonplaceholder.typicode.com/users")
  .then(response => response.json())
  .then(data => {
    console.log(data);
  });
```

---

## Async/Await fetch

```js
async function loadUsers() {
  const response = await fetch("https://jsonplaceholder.typicode.com/users");

  const data = await response.json();

  console.log(data);
}

loadUsers();
```

---

# Promises

```js
const promise = new Promise((resolve, reject) => {

  let success = true;

  if (success) {
    resolve("Success");
  } else {
    reject("Error");
  }

});

promise
  .then(result => console.log(result))
  .catch(error => console.log(error));
```

---

# Timers

## setTimeout()

Runs once after delay.

```js
setTimeout(() => {
  console.log("Hello after 2 seconds");
}, 2000);
```

---

## setInterval()

Runs repeatedly.

```js
setInterval(() => {
  console.log("Running every second");
}, 1000);
```

---

# Local Storage

## Save data

```js
localStorage.setItem("username", "Lukas");
```

---

## Get data

```js
const username = localStorage.getItem("username");

console.log(username);
```

---

## Remove data

```js
localStorage.removeItem("username");
```

---

# Useful Operators

## Equality

```js
5 == "5";   // true
5 === "5";  // false
```

Use `===` most of the time.

---

## Ternary Operator

```js
let age = 20;

let result = age >= 18 ? "Adult" : "Child";

console.log(result);
```

---

# ES6 Features

## Template Literals

```js
const name = "Lukas";

console.log(`Hello ${name}`);
```

---

## Destructuring

```js
const user = {
  name: "Lukas",
  age: 23
};

const { name, age } = user;

console.log(name);
```

---

## Spread Operator

```js
const arr1 = [1, 2];
const arr2 = [...arr1, 3, 4];

console.log(arr2);
```

---

# Common HTTP Methods

| Method | Description |
|---|---|
| GET | Retrieve data |
| POST | Create data |
| PUT | Update data |
| DELETE | Delete data |

---

# HTTP Status Codes

| Code | Meaning |
|---|---|
| 200 | OK |
| 201 | Created |
| 400 | Bad Request |
| 401 | Unauthorized |
| 404 | Not Found |
| 500 | Server Error |

---

# Quick Tips

- Use `const` by default
- Use === instead of ==
- Prefer `map`, `filter`, and `find`
- Learn async/await well
- Practice DOM manipulation
- Understand fetch and APIs
- Learn event handling