# HTML

## What HTML is
**HTML** is the structure/content of a web page. It describes elements like headings, paragraphs, links, forms, etc.

## Minimal document
```html
<!doctype html>
<html lang="en">
  <head>
    <meta charset="utf-8" />
    <meta name="viewport" content="width=device-width, initial-scale=1" />
    <title>Title</title>
  </head>
  <body>
    <h1>Hello</h1>
  </body>
</html>
```

## Key concepts
### Elements, tags, attributes
- Element: `<a href="...">text</a>`
- Attribute example: `href`, `src`, `alt`, `class`, `id`

### Semantics (exam favorite)
Use meaningfully:
- `<header> <nav> <main> <section> <article> <footer>`
Benefits: accessibility, SEO, maintainability.

### Block vs inline (basic)
- Block: `<div> <p> <h1>` (new line)
- Inline: `<span> <a> <strong>` (inside text)

## Forms essentials (ties into [[Forms]])
- `<form>`, `<input>`, `<label>`, `<button>`
- `name` matters for submitted fields.

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/HTML
- https://www.w3schools.com/html/