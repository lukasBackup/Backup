# Document Object Model

## What the DOM is
The DOM is a tree-like representation of an HTML document that JavaScript can read and modify.

## Common operations
### Selecting elements
```js
document.querySelector("#id");
document.querySelectorAll(".item");
```

### Changing content
```js
el.textContent = "New text";
el.innerHTML = "<strong>Careful</strong>"; // security risk if untrusted
```

### Changing attributes and classes
```js
el.setAttribute("aria-label", "Close");
el.classList.add("active");
```

### Events (very exam-relevant)
```js
button.addEventListener("click", (event) => {
  console.log("clicked");
});
```

## Security note
Avoid injecting untrusted HTML (XSS risk). Prefer `textContent`.

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/API/Document_Object_Model
- https://developer.mozilla.org/en-US/docs/Learn/JavaScript/Building_blocks/Events