

```js 
/* Put text in order
 * First we split the string into an array of words
 * Then we extract the number inside each word
 * We do that using a regex /\d+/ which matches one or more digits
 * Each word contains a number that represents its correct position
 *
 * We then sort the array based on those numbers
 * Finally we join the array back into a string
 */

function order(words) {
  let wordArr = words.trim().split(" ");

  wordArr.sort((a, b) => {
    return a.match(/\d+/)[0] - b.match(/\d+/)[0];

  });

  return wordArr.join(" ");
}
```