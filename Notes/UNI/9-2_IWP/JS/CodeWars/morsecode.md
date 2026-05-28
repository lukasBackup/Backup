```js
decodeMorse = function(morseCode) {
  let line = [];

  let words = morseCode.trim().split("   ");

  for (let i = 0; i < words.length; i++) {
    let letters = words[i].split(" ");
    let word = "";

    for (let j = 0; j < letters.length; j++) {
      if (letters[j]) {
        word += MORSE_CODE[letters[j]];
      }
    }

    line.push(word);
  }

  return line.join(" ");
};
```