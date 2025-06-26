Python is a very simple and human like language. Its very intuitive. An example of that could be:
``` python
friends = ['Taylor', 'Alex', 'Pat', 'Eli']
for friend in friends:
	print("Hi " + friend)
```
*In this code here we have what we call and [[2-Vigtige_Termer#*Array*|array]], storing all my friends. then after the array we go through an foreach loop. It says “[[2-Vigtige_Termer#^foreach|For each]] friend in the array friends print this: Hi name”.*

## Interpreter
In python we use something called an **interpreter**, is an program that reads what is in the recipe and translate it into instructions for your computer to follow.
![[interpreter.png]]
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

