## What forms do
Forms collect input and submit it to a server (or JS handles submission).

## Essential elements
- `<form action="..." method="...">`
- `<label for="...">`
- `<input ...>`
- `<button type="submit">`

## Methods
- `GET`: data in URL query (bookmarkable, limited size, visible)
- `POST`: data in body (better for sensitive/large data; still needs HTTPS)

## Validation basics
- HTML: `required`, `minlength`, `type="email"`, etc.
- JS: custom validation for complex rules

## Accessibility must
- Always connect labels with inputs (`for` + `id`).

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/Forms
- https://www.w3schools.com/html/html_forms.asp