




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
body.appendChild(); // <-- this is not shown in html bellow
```
The HTML will now look like this:
```HTML
...
<body>
  somethingsomething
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
  <div></div>
</body>
...
```
### Modifying element text
innerText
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
textContent
```js
const body document.body
// create element
const div = document.createElement("div");

div.textContent = "Hello World 2";

// appending a div
body.append(div); // use append or appendChild
```
The HTML will now look like this:
```HTML
...
<body>
  <div>Hello World 2</div>
</body>
...
```

What is the difference between innerText and textContent
They look like they do the same thing. but when you view it

Lets say our HTML looks like this:
```HTML
...
<body>
  <div> <!--We are going to select this div -->
    <span>Hello</span>
    <span style="display:none;">Bye</span>
  </div>
</body>
...
```
in this situation without any Javascript will the span including Hello be the only one appearing on the screen for the user.

if we then select the `div` using `querySelector` ([[64-selectors|chapter 64: Selectors]]) and then console.log() both `innerText` and `textContent` to see the difference

```js
// selects the div
const div = document.querySelector("div");

// we log in console:
console.log(div.textContent)
console.log(div.innerText);
```

This would be the console output (web browser - inspect tool):
```bash
    # textContent:
    Hello
    Bye
# innerText
Hello
     # <--- Bye has styling that makes it invisible
```
Meaning `textContent` takes both indentation and the full content aka. the exact content. While `innerText` takes what the page sees aka. What the user can see.

### Modifying elements HTML
lets go back to what we had before. The HTML will look like this:
```HTML
...
<body>
</body>
...
```
Lets say we want to add some text and make it bold
```js
const body document.body
// create element
const div = document.createElement("div");

div.textContent = "<strong>Hello World 2</strong>";

// appending a div
body.append(div);
```
If we do this the hole thing will be displayed as an string. Meaning the user will see:
`<strong>Hello World 2</strong>`
This is nothing to do with if we use `textContent`or `innerText`.

If we want to do something like this we have to use `innerHTML`instead:
```js
const body document.body
// create element
const div = document.createElement("div");

div.innerHTML = "<strong>Hello World 2</strong>"; // <-- Adding HTML tags

// appending a div
body.append(div);
```
Now it will be bold.
This can though be an big security issue, if you make an user able to directly manipulate using html tags it can be a problem. Instead its more common to break it up to separate parts:
```js
const body document.body
// create element
const div = document.createElement("div");

// div.innerHTML = "<strong>Hello World 2</strong>";
// ^this is same as this bellow
const strong = document.createElement("strong"); // <-- create strong tag
strong.innerText = "Hello Word 2"; // <-- add string to tag
div.append(strong) // <-- append it to the div container

// appending a div
body.append(div);
```
### Removing elements
Lets go back to the html before, we just want to now add an id to the tags:
```HTML
...
<body>
  <div> <!--We are going to select this div -->
    <span id="hi">Hello</span>
    <span id="bye" style="display:none;">Bye</span>
  </div>
</body>
...
```

now we can build our Javascript around this:
```js
const body = document.body;
const div = document.querySelector("div") // select our div

// select tags with the IDs = "hi, bye"
const spanHi = document.querySelector("#hi"); // <-- notice the # 
const spanBye = document.querySelector("#bye"); // this means its an ID

// remove the element from HTML completly
spanBye.remove();

// manually add it back
div.append(spanBye);
```

We can also remove using the `removeChild` instead:
```js
// this would look something like this:
div.removeChild(spanHi);
```

### Modifying Element attributes
lets say we add a `title` to one of the html elements.
```HTML
...
<body>
  <div> 
    <span title="HELLO WORLD" id="hi">Hello</span>
    <span id="bye" style="display:none;">Bye</span>
  </div>
</body>
...
```
To access these attributes: `title` or `id` we do this:
```js 
const body = document.body;
const div = document.querySelector("div") // select our div

// select tags with the IDs = "hi, bye"
const spanHi = document.querySelector("#hi"); 
const spanBye = document.querySelector("#bye"); 

spanHi.getAttribute("id"); // gets the ID
spanHi.id;  // does the same
```
To change the attribute
```js 
const body = document.body;
const div = document.querySelector("div") // select our div

// select tags with the IDs = "hi, bye"
const spanHi = document.querySelector("#hi"); 
const spanBye = document.querySelector("#bye"); 

spanHi.setAttribute("title", "something");
spanHi.title = "something"; // does the same
```

Now the attribute `title`would have the string *something* attached to it.

To remove the attribute we can just use:
```js
...
spanHi.removeAttribute("title");
...
```

### Modifying Data attributes
lets say our html looked like this:
```HTML
...
<body>
  <div>
    <span id="hi" data-something="This is a test">Hello</span>
    <span id="bye" style="display:none;">Bye</span>
  </div>
</body>
...
```

dataset is used to manipulate the data-attribute.
```js 
const body = document.body;
const div = document.querySelector("div")

// select tags with the IDs = "hi, bye"
const spanHi = document.querySelector("#hi"); 
const spanBye = document.querySelector("#bye"); 

spanHi.dataset

```

if we look this dataset ``console.log(spanHi.dataset);``
we will get:
```json
DOMStringMap {something: "This is a test"}
  something: "this is a test"
  __proto__: DOMStringMap
```

if we changed the HTML to look like this instead:
```HTML
...
<body>
  <div>
    <span id="hi" data-some-thing="NEW">Hello</span>
    <span id="bye" style="display:none;">Bye</span>
  </div>
</body>
...
```

if we `console log`  this again we get:
```json
DOMStringMap {someThing: "NEW"}
  someThing: "NEW"
  __proto__: DOMStringMap
```

#### access or set property
its easy to manipulate an data attribute if we look at the same thing as before:
```js
// instead we add what we look for
console.log(spanHi.dataset.someThing);  // <-- This will show NEW in console
// to add a new data attribute
spanHi.dataset.NewAttribute = "somethingNEW";
```
This will look like kebab case in the HTML: `data-new-attribute`.

### modifying Element classes
lets say our HTML looks like this:
```HTML
...
<body>
  <div>
    <span id="hi" class="hi1 hi2">Hello</span>
    <span id="bye" style="display:none;">Bye</span>
  </div>
</body>
...
```

How to use classLists
```js 
const body = document.body;
const div = document.querySelector("div")

// select tags with the IDs = "hi, bye"
const spanHi = document.querySelector("#hi"); 
const spanBye = document.querySelector("#bye"); 

// this can do a lot of things!
spanHi.classList.add("hi3"); // <-- adds hi3
spanHi.classList.remove("hi2") // <-- remove hi2

spanHi.classList.toggle("hi3") // <-- if exists remove else add
spanHi.classList.toggle("hi3", false); // <-- remove if exist
spanHi.classList.toggle("hi3", true); // <-- add if exist

```

### Directly modify styling
Here its important to understand that Javascript uses cammel casing while css uses kebab case, just watch:
```js 
const body = document.body;
const div = document.querySelector("div")

// select tags with the IDs = "hi, bye"
const spanHi = document.querySelector("#hi"); 
const spanBye = document.querySelector("#bye"); 

spanHi.style.backgroundColor = "red"; // this makes background color red!
// in css it looks like this: background-color: red;
spanHi.style.color = "red"; // makes color of font red
```