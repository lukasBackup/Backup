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
```js
// select element
const body document.body
// can append strings, and elements
body.append("something", "something")
// can only append elements / tags and only one thing at the time
body.appendChild(); 
```
``