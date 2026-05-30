
```js
class RomanNumerals {
  /* To Roman
   * Converts an integer to a Roman numeral using a greedy algorithm.
   * Always subtracts the largest possible Roman value first.
   */
  static toRoman(num) {
    const values = [
      1000, 900, 500, 400,
      100, 90, 50, 40,
      10, 9, 5, 4,
      1
    ];

    const symbols = [
      "M", "CM", "D", "CD",
      "C", "XC", "L", "XL",
      "X", "IX", "V", "IV",
      "I"
    ];

    let result = "";

    for (let i = 0; i < values.length; i++) {
      while (num >= values[i]) {
        result += symbols[i];
        num -= values[i];
      }
    }

    return result;
  }

  /* From Roman
   * Converts a Roman numeral string into an integer.
   * Uses subtractive rule: if a smaller value appears before a larger one,
   * it is subtracted instead of added.
   */
  static fromRoman(str) {
    const map = {
      I: 1,
      V: 5,
      X: 10,
      L: 50,
      C: 100,
      D: 500,
      M: 1000
    };

    let sum = 0;
    let last = 0;

    for (let i = 0; i < str.length; i++) {
      const val = map[str[i]];

      if (val > last) {
        sum += val - 2 * last;
      } else {
        sum += val;
      }

      last = val;
    }

    return sum;
  }
}
```