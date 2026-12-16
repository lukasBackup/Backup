

```js
/* HASHTAG
 * First we validate if the string is empty
 * Then we split the words where each spaces is
 * We then loop through each word and make the first char uppercase
 * and add the rest of the word
 */

function generateHashtag(str) {
  if (str.trim() === "") return false;

  let words = str.trim().split(" ");
  
  let res = "#";

  for (let i = 0; i < words.length; i++) {
    res += words[i].charAt(0).toUpperCase() + words[i].slice(1);
  }
  
  if (res.length > 140) return false; // DO not know why but the tests says so...

  return res;
}
```