## What JSON is
**JSON** is a text data format used for APIs and config. It supports:
- objects `{ "key": "value" }`
- arrays `[1, 2, 3]`
- strings, numbers, booleans, `null`

## Rules (exam gotchas)
- keys must be in double quotes: `"key"`
- no trailing commas
- no comments
- `undefined` is not valid JSON

## JS conversion
```js
const obj = JSON.parse('{"a":1}');
const text = JSON.stringify({ a: 1 });
```

## If you need more
- https://developer.mozilla.org/en-US/docs/Learn/JavaScript/Objects/JSON
- https://www.w3schools.com/js/js_json_intro.asp