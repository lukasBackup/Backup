

```js
/* toCamelCase
 * First we normalize the word so it does not have spapces.
 * Then we split using regex /[_-]/ this just means that we split where _ or -
 * We then loop through each word ex: the_stealth_warrior -> 'the' 'stealth' 'warrior'
 * We check if the we are at the first word of the list. if we are we let it stay as is.
 * next word then find take only first char [0] then make it uppercase
 * at last we take the full word and slice of the first char ex: 
 * stealth -> s -> S  + stealth -> tealth => Stealth
 */
function toCamelCase(str) {
  let words = str.trim().split(/[_-]/);

  let res = "";

  for (let i = 0; i < words.length; i++) {
    if (i === 0) {
      res += words[i];
    } else {
      res += words[i].charAt(0).toUpperCase() + words[i].slice(1);
    }
  }
  return res;
}
``` 