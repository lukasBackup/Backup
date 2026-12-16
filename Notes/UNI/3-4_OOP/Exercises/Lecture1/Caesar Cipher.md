Using the scanner object from utils package to take inputs from the user.
a class called Crypto is then defined, that have 2 functions.
- Caesar Cipher logic 
	- takes function parameters input and shift.
	- input is the inputted text, shift is the amount of characters in the alphabet that we want shifted.
- Main function
	- takes inputs and outputs
The Caesar logic works on an English alphabet A -> Z. 
It makes sure that the shift is not bigger than the 26 characters that are in that alphabet.

A loop then runs through each character in the input. 
The character at position i is then stored in the variable letter.
it then checks if the character is upper case or lowercase.

If its uppercase the letter then get converted into a number form 0 -> 25, where A is 0, B is 1 and so on. The shift is then added to move the letter forward. We then add + 26 to make sure the value does not become negative. 

Finally the A is then added back to convert the number into an uppercase letter.
At last it is then added to the result string.

The same thing happens to the lowercase characters.

```java
import java.util.Scanner;

public class Crypto {

  // main Cipher code.
  // make sure letters and shift is between 0-25, and wrap around if it goes over
  // 25 or under 0.
  // First for capical letters then lowercase letters. If not a letter, just
  // return the same character.
  public static String caesarCipher(String input, int shift) {
    String result = "";
    shift = shift % 26;

    for (int i = 0; i < input.length(); i++) {
      char letter = input.charAt(i);
      if (letter >= 'A' && letter <= 'Z') {
        letter = (char) ('A' + (letter - 'A' + shift + 26) % 26);
      } else if (letter >= 'a' && letter <= 'z') {
        letter = (char) ('a' + (letter - 'a' + shift + 26) % 26);
      }
      result += letter;
    }
    return result;
  }

  // Console interaction for user input and output
  public static void main(String[] args) {
    Scanner text = new Scanner(System.in);

    System.out.println("Enter string to encrypt: ");
    String input = text.nextLine();

    System.out.println("Enter shift value: ");
    int shiftValue = text.nextInt();

    String encrypted = caesarCipher(input, shiftValue);

    System.out.println("Inputted text: " + input);
    System.out.println("Shift value: " + shiftValue);
    System.out.println("Encrypted text: " + encrypted);

    text.close();
  }
}
```