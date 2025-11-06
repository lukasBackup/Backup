Python is a very simple and human like language. Its very intuitive. An example of that could be:
``` python
friends = ['Taylor', 'Alex', 'Pat', 'Eli']
for friend in friends:
	print("Hi " + friend)
```
*In this code here we have what we call and [[2-Vigtige_Termer#*Array*|array]], storing all my friends. then after the array we go through an foreach loop. It says “[[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#^foreach|For each]] friend in the array friends print this: Hi name”.*

## Interpreter
In python we use something called an **interpreter**, is an program that reads what is in the recipe and translate it into instructions for your computer to follow.
![[Backup/Notes/BigPile/99_assets/Img/interpreter.png]]
Maybe you say well that is the same as an compiler but no. If there is an error in your code an interpreter stops the code when it comes to the error while an compiler will not run at all until the error is fixed. 
### Difference between compiler and interpreter 
There are other differences as well lets look at it.
- Interpreter
	- **Translates code line-by-line** and **executes it immediately**.
	- Stops at the first error.
	- **Slower execution**, but easier to debug.
	- Common in languages like **Python**, **JavaScript**, **Ruby**.
- Compiler
	- **Translates the entire code** into machine code **before execution**.
	- Produces an **executable file** (e.g., `.exe`, `.out`).
	- **Faster execution** after compilation, but slower to compile.
	- Used in languages like **C**, **C++**, **Go**.

### How to use python
When you have python installed on your computer, you can execute the interpreter by running the **python3** command (or just **python** on Windows), and you can close it by typing `exit()` or **Ctrl-D**.

## Common syntax errors:

- Misspellings
- Incorrect indentations
- Missing or incorrect key characters:
    - Bracket types - `( curved )`, `[ square ]`, `{ curly }`
    - Quote types - `"straight-double"` or `'straight-single'`, `“curly-double”` or `‘curly-single’`
    - Block introduction characters, like colons - `:`
- Data type mismatches
- Missing, incorrectly used, or misplaced Python reserved words
- Using the wrong case (uppercase/lowercase) - Python is a case-sensitive language 

If your syntax is correct, but the script has unexpected behavior or output, this may be due to a semantic problem. Syntax is like the vocabulary, grammar, spelling, and punctuation of code. Semantics are the meaning and logic of coded statements. It is possible to have syntactically correct code that runs successfully, but doesn't do what we want it to do.
## Common semantic errors:
- Creating functional code, but getting unintentional output
- Poor logic structures in the design of the code

## Arithmetic operators

Python can calculate numbers using common mathematical operators, along with some special operators, too:  

- `x + y` Addition + operator returns the sum of x plus y
- `x - y` Subtraction - operator returns the difference of x minus y
- `x * y` Multiplication * operator returns the product of x times y
- `x / y` Division / operator returns the quotient of x divided by y
- `xy**` Exponent ** operator returns the result of raising x to the power of y
- `x2**` Square expression returns x squared
- `x3**` Cube expression returns x cubed
- `x(1/2)**` Square root (½) or (0.5) fractional exponent operator returns the square root of x
- `x // y` Floor division operator returns the integer part of the integer division of x by y
- `x % y` Modulo operator returns the remainder part of the integer division of x by y

### Order of operations
The order of operations are to be calculated from left to right in the following order: 

1. **P**arentheses `( )`, `{ }`, `[ ]`
2. **E**xponents xy   `(x**y)`
3. **M**ultiplication `*` and **D**ivision `/ ` 
4. **A**ddition `+` and **S**ubtraction `-`  

You might find the **PEMDAS** mnemonic device to be helpful in remembering the order.
![[Backup/Notes/BigPile/99_assets/Img/PEMDAS.png]]


## Implicit conversion
In python we have something called **Implicit conversion**. It allow us to combine an int with an float. Why is that possible? its because this implicit conversion converts the int to an float for us.

