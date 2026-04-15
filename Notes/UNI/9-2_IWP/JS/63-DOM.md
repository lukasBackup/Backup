# What is the DOM




# Manipulation of the DOM

## 14 Technics 
### The starting point
This is how everything looks nothing special
```html
<!DOCTYPE html>
<html lang="en">
  <head>
    <title>DOM manipulation</title>
    <script src="script.js" defer></script>
  </head>
  <body>
  </body>
</html>
```
### Adding Elements
Append over appendChild
```js
// select element
const body document.body
// can append strings, and elements
body.append("something", "something")
// can only append elements / tags and only one thing at the time
body.appendChild(); 
```
The HTML will now look like this:
```HTML
...
<body>
  some
</body>
...
```


appending a div
```js
const body document.body
// create element
const div = document.createElement("div");
// appending a div
body.append(div);
```
The HTML will now look like this:
```HTML
...
<body>
  <div>Hello World</div>
</body>
...
```
### Modifying element text
```js
const body document.body
// create element
const div = document.createElement("div");

div.innerText = "Hello World";

// appending a div
body.append(div); // use append or appendChild
```
The HTML will now look like this:
```HTML
...
<body>
  <div>Hello World</div>
</body>
...
```