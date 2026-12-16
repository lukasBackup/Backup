---
title: Vigtige Termer
tags:
Type: information
---
---
| [[#A]] | [[#B]] | [[#C]] | [[#D]] | [[#E]] | [[#F]] | [[#G]] | [[#H]] | [[#I]] | [[#J]] | [[#K]] | [[#L]] | [[#M]] | [[#N]] | [[#O]] | [[#P]] | [[#Q]] | [[#R]] | [[#S]] | [[#T]] | [[#U]] | [[#V]] | [[#W]] | [[#X]] | [[#Y]] | [[#Z]] | [[#Æ]] | [[#Ø]] | [[#Å]] |
****

## A
****
#### *AAA - Authentication, Authorization, Accounting*
#CyperVærnepligten #SEC
- Authentication: Proves that users are who they say they are.
- Authorization: Determines what resources users can access or the operation they are allowed to perform
- Accounting: Records what users do and what they access
****
#### *Agent based*
#network #CyperVærnepligten 
Some software that can monitor an client for an IT-administrator. This can be set to give specific logs
****
#### *ACS - Access Control Server*
#cisco #network #CyperVærnepligten #SEC
Cisco's secure Access Control Server
****
#### *ACL - Access Control List*
#network #CyperVærnepligten #SEC 
****
#### *Address operator*
#coding
An Address operator is a special [[#*Unary*|unary]] operator that returns the address of a variable. The address operator is definded by an ampersand symbol `&`, not to be confused with the [[#*Logical Operators*|AND operator]] `&&` or the AND operator as a [[1_main/Vigtige Termer/2-Vigtige_Termer#*Bitwise operators*|bitwise operator]]. 
****
#### *ADS -Alternate Data Stream*
#CyperVærnepligten 
****
#### *Adversary*
#CyperVærnepligten #SEC
Same as an evil hacker, enemy, opponent or [[threat actor]]
****
#### *Adversary Information Tools*
#CyperVærnepligten #SEC
****
#### *AES - Advanced Encrypting Standard*
#CyperVærnepligten #encryption #SEC
**AES** is an encrypting [[#*Algorithm*|algorithm]] that can be used together with the [[WPA]] serie to encrypt passwords on a wifi router, when an password for the routers [[SSID]] gets configured. **AES** is also used in other situations because is very recognized by the american state. The encryption method used a lot before **AES** is [[TKIP]], though it is not recognized as an secure encryption method anymore.

****
#### *AI - Artificial Intelligence*
#machineLearning

****
#### *Air Gapping*
#network #CyperVærnepligten 
To isolate yourself

****
#### *AIS - Automated Indicator Sharing*
#SEC #CyperVærnepligten #network 

****
#### *Algorithm*
#ALG #DiscreteMath 
A finite set of precise instructions for performing a computation or solving a problem

****
#### *AMP - Advanced Malware Protection*
#SEC #CyperVærnepligten #malware


****
#### *Antisymmetric Relation*
#DTG
A relation R on a set A where if $(a,b) \in R$ and $(b,a) \in R$ Then $a = b$ 

See
[[Backup/Notes/UNI/1-3_DTG/BOGEN/11-Relations|DTG Relations]]

****
#### *AP - Access Point*
#network #CyperVærnepligten 
A device that provides wireless service for clients within its coverage area or cell

****
#### *API - Application Programming Interface*
#coding #network #IWP
An **API** is a set of rules that allows software applications to communicate with each other. It defines how data and functionality are exchanged between systems. To control and secure access, many APIs use **API keys** unique identifiers included with each API request. These keys help **authenticate** (verify who or what is making the request) and **authorize** (determine what they’re allowed to access) users or applications. API keys are typically sent via HTTP headers or URL parameters and should never be hardcoded into public code, as this exposes them to misuse. While widely used, API keys are gradually being replaced by more secure methods like OAuth, which requires explicit user permission.

****
#### *APT - Advanced Persistent Threat*
#SEC #CyperVærnepligten 
a sophisticated, long-term, and targeted cyberattack where intruders gain unauthorized access to a network, remaining undetected for an extended period to steal sensitive data

****
#### *Argument*
#DTG 
A sequence of statements / Premises that end with a conclusion

****
#### *Arguments*
#coding #C
Everything you are parsing to a function is known as arguments.
Name does not need to be the same it just need to be the same datatype and same order.

Example in C:
``` c
void function(int x) 
{
	printf("you are %d years old", x);
}
int main() 
{
int age = 22;

function(age); // <- this inside the function is an argument

return 0;
}
```
See also [[arguments.c|arguments.c]]

****
#### *Arithmetic operators* 
#coding
Most programming languages have their own way of using different Arithmetic operators. This is an example of how it looks in python for common mathematical operations.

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

**Common ones for most programming languages:**
- `+`
- `-`
- `*`
- `/`
- `%`

****
#### *Arithmetic Sequence*
#DiscreteMath  
A sequence where each term differs from the previous by a constant.  


See [[Backup/Notes/UNI/1-3_DTG/BOGEN/6-Sequences and Summations|DTG Sequences and summations]]

****
#### *ARPANET - Advanced Research Projects Agency Network*
#routing #network #CyperVærnepligten 

****
#### *Array*
#coding
an array is a data structure that can store many values of the same data type.


see also: [[Backup/Notes/BigPile/5_Arrays/1-Introduction|Introduction to arrays]]

****
#### *AS - Authentication Server*
#CyperVærnepligten #network 
An 802.1x entity that authenticates users or clients based on their credentials, as matched against a user database. In a wireless network, a [[RADIUS]] server is an **AS**

****
#### *ASA- Adaptive Security Appliance*
#cisco #network #CyperVærnepligten #firewall 
A Cisco firewall

****
#### *ASDM - Adaptive Security Device Manager*
#cisco #CyperVærnepligten #firewall
[[#*GUI - Graphical User Interface*|GUI]] for [[#*ASA- Adaptive Security Appliance*|ASA]]

****
#### *ASP - Active Server Page*
#CyperVærnepligten 

****
#### *Asymptotic Notation*
#ALG #DiscreteMath 
Notation used to describe the limiting behavior of a function.  


See [[Backup/Notes/UNI/1-3_DTG/BOGEN/12-Algorithms|DTG Algorithms]]

****
#### *Augmented assignment operators*
#coding
Augmented assignment operators is used to replace a statement where an operator takes a variable as one of its arguments and the assigns the result back to the same variable

Examples:
- `+=`
- `-=`
- `/=`
- `*=`
- `%=`

see also [[augmented_assugnment_operators.c|augmented_assignment_operators.c]]
see also [[arithmetic_operators.c|arithmetic_operators.c]]

****
#### *AWS - Amazon Web Service*
#Cloud #CyperVærnepligten #network 

****




## B
**** 
#### *BaaS - Browser as a Service*
tekst her

****
#### *Basis Step*
#DTG #Induciton #DiscreteMath 
 The initial step in a proof by mathematical induction

see
[[Backup/Notes/UNI/1-3_DTG/BOGEN/7-Induction and Recursion|DTG Induciton and Recursion]]

****
#### *Biconditional Statement*
#DTG #logical-operators #DiscreteMath 
A statement of the form "p if and only if q", denoted $p \leftrightarrow q$ or $p \Leftrightarrow q$. 
Its also known as `bi implication`


See 
[[Backup/Notes/UNI/1-3_DTG/BOGEN/2-Logic and Proofs|DTG Logic and Proofs]]

****
#### *Bijection* 
#DTG #functions #DiscreteMath 
A function that is both Injective (one-to-one) and surjective (onto). 
```typst
#import "@preview/cetz:0.2.2": canvas, draw
#figure(
  canvas({
    import draw: *
    
    // Domain
    circle((0, 2), radius: 0.1, fill: blue, name: "a1")
    circle((0, 1), radius: 0.1, fill: blue, name: "a2")
    circle((0, 0), radius: 0.1, fill: blue, name: "a3")
    content((0, 2), anchor: "east", padding: 0.2, [a])
    content((0, 1), anchor: "east", padding: 0.2, [b])
    content((0, 0), anchor: "east", padding: 0.2, [c])
    
    // Codomain (removed element 4)
    circle((3, 2), radius: 0.1, fill: red, name: "b1")
    circle((3, 1), radius: 0.1, fill: red, name: "b2")
    circle((3, 0), radius: 0.1, fill: red, name: "b3")
    content((3, 2), anchor: "west", padding: 0.2, [1])
    content((3, 1), anchor: "west", padding: 0.2, [2])
    content((3, 0), anchor: "west", padding: 0.2, [3])
    
    // Arrows
    line((0.1, 2), (2.9, 2), mark: (end: ">"))
    line((0.1, 1), (2.9, 0), mark: (end: ">"))
    line((0.1, 0), (2.9, 1), mark: (end: ">"))
    
    content((1.5, 3), [*Bijective function*])
  }),
  caption: [Hver input har en unik output]
)
```

See 
[[Backup/Notes/UNI/1-3_DTG/BOGEN/4-Functions|DTG functions]]

****
#### Binary Relation
#DTG #Relations #DiscreteMath 
 A relation between two sets.  
 
 
 See [[Backup/Notes/UNI/1-3_DTG/BOGEN/11-Relations|DTG relations]]
 
****
#### *Binary Tree* 
#DiscreteMath  #IMPR #coding #DataStructure
A rooted tree where each vertex has at most two children.

See [[Backup/Notes/UNI/1-3_DTG/BOGEN/10-Trees|DTG Trees]]

****
#### *Binomial Coefficient*
#DiscreteMath  #Counting 
The coefficient $\binom{n}{k}$ in the expansion of $(x+y)^n$. 

See [[Backup/Notes/UNI/1-3_DTG/BOGEN/8-Counting Principles|DTG counting Principles]]

****
#### *Binomial Theorem* 
#DiscreteMath  #Counting
$(x+y)^n = \sum_{k=0}^{n} \binom{n}{k} x^{n-k} y^k$. 

See [[Backup/Notes/UNI/1-3_DTG/BOGEN/16-Advanced Counting|DTG Advanced Counting]]

****
#### *Bipartite Graph* 
#DiscreteMath 
A graph whose vertex set can be partitioned into two disjoint sets such that no two vertices within the same set are adjacent. 

See [[Backup/Notes/UNI/1-3_DTG/BOGEN/9-Graph Theory|DTG Graph Theory]]

****

#### *Bitwise operators*
#coding
Bitwise operators are special operators used in low-level programming that perform operations directly on the binary representations of integers. These operators manipulate individual bits of data, making them highly efficient for tasks like setting, clearing, toggling, or checking specific bits. Understanding how binary numbers work is essential for using bitwise operators effectively

- `&` - AND
- `|` - OR
- `^` - XOR
- `<<` - Left shift
- `>>` - Right shift

****
#### *Boolean Algebra* 
#DiscreteMath  
An algebraic structure that captures essential properties of set and logic operations. 

See [[Backup/Notes/UNI/1-3_DTG/BOGEN/13-Boolean Algebra|DTG Boolean Algebra]]

****
#### *Boolean Variable*
#DiscreteMath #coding #IMPR
A variable that can have only two values: true (1) or false (0). 

See [[Backup/Notes/UNI/1-3_DTG/BOGEN/13-Boolean Algebra|DTG Boolean Algebra]]

****
#### *Branching*
#coding
The ability for a program to alter its execution sequence

****



## C
****
#### *Cardinality*
#DTG #DiscreteMath 
Cardinality is a way to describe size of an [[#*Sets*|set]]
Or rather just a way to describe the amount of elements once
[[2-Logic, Sets and Relations (Block 1.1)|see also]]

****
#### *CDN - Content Delivery Network*
#network 
tekst her

****
#### *CVCS - Centralized [[2-Vigtige_Termer#*VCS - Version Control Systems*|Version Control System]]*
#GIT #VCS
tekst her

****
#### *CMD - Command Prompt*
#coding #bash #windows
Windows command processor

****
#### *CNF - Conjunctive Normal Form*
#DTG

[[3-Normal forms (4.4)|see more]]

****
#### *Conditionals*
#coding 

| Symbol / Keyword | Meaning                     | Example               |
| ********************- | ************************************ | **************************** |
| ==               | Equal to                    | `if (a == b)`         |
| !=               | Not equal to                | `if (a != b)`         |
| >                | Greater than                | `if (a > b)`          |
| <                | Less than                   | `if (a < b)`          |
| >=               | Greater than or equal to    | `if (a >= b)`         |
| <=               | Less than or equal to       | `if (a <= b)`         |
| &&               | AND (both must be true)     | `if (a > 0 && b > 0)` |
| `                |                             | `                     |
| !                | NOT (negates the condition) | `if (!(a == b))`      |
[[#*Logical Operators*|Logical Operators]]
![[Backup/Notes/BigPile/99_assets/Img/ASCII-values.png]]

****


#### *Constants*
#C #coding
A constant is  a fixed value that connot be altered by the program during its execution.
A common naming convention with constants is to make all the letters uppercase. Its not a need to but good practise

Example in C:
``` c
const float PI = 3.14159;
```
See also [[constants.c|constants.c]]

****
#### *Contiguous memory*
#Computer #coding
Contiguous Memory is defined as **a type of memory allocation where data is stored in a sequential and uninterrupted manner in the system's memory**. It allows for efficient read/write operations due to its continuous storage structure. [^1]

****
#### *Continue and Break statement*
#coding
- continue = skips the rest of code & forces the next iteration of the loop
- break = exits a loop/switch

****



## D
**** 
#### *DVCS - Distributed [[2-Vigtige_Termer#*VCS - Version Control Systems*|Version Control System]]*
#GIT #VCS
Distributed means that each developer has a copy of the whole [[1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|repository]] on their local machine.[^5]

****
#### *DNF - Disjunctive Normal Form*
#DTG 

[[3-Normal forms (4.4)|See more]]

****-

#### *DNS - Domain Name Server*
#network

****

#### *[[#*DNS - Domain Name Server*|DNS]] zone file*
#network
A configuration file that specifies the mappings between IP addresses and host names in your network[^5]

****

#### *DP - Dynamic Programing*
tekst her

****
## E
****
#### *Encapsulation*
#OOP #coding
Text here

****
#### *Enum*
#coding
An _enum_ (short for _enumeration_) is a user-defined data type in many programming languages that consists of a set of named integer constants. Each name in the enum is associated with a specific integer value, typically starting from 0 by default unless otherwise specified. Enums are useful for improving the readability, maintainability, and clarity of code by allowing developers to use meaningful names instead of arbitrary numbers when representing a fixed set of related values.

**Example in C:**
``` c
enum Color {     
	RED,    // 0     
	GREEN,  // 1     
	BLUE    // 2 
};


// define in main()
enum Color myColor = GREEN;
```
Instead of writing code like `if (color == 1)` which is unclear, you can write `if (color == GREEN)` which is self-explanatory.





****

#### *Escape Sequence*
#coding 
Character combinationn consitiong of a backslash `\`
followed by a letter or combination of digits. They specify actions within a line or string of text

Examples of common Escape Sequences
- `\n` = newline
- `\t` = tab
- `\a` = alert (beep bell)
- `\b` = backspace
- `\e` = Escape character
- `\f` = formfeed page break
- `\r` = Carriage return
- `\v`= Vertical tab
- `\’` = single quote
- `\”` = double quote
- `\nnn` = The byte whose numerical value is given by *nnn* interpreted as an octal number
- `\xhh…` = The byte whose numerical value is given by *hh…* interpreted as a hexadecimal number
- `\uhhhh` = Unicode code point below **10000** hexadecimal (added in C99)
- `\Uhhhhhhhh` = Unicode code point where *h* is a hexadecimal digit
****
#### Explicit conversion
An explicit conversion allow us to combine an string and an int. This just means we use an function to convert it for us. Link `str()` for python.
There is something called [[Backup/Notes/UNI/98-ekstraCourses/python/1-introduction#Implicit conversion|Implicit conversion]] as well this is just where the computer does it for us. Like if we combine an int and an float in languages like python it will convert the int to an float for us.

****
## F
****
#### *Format specifier*
#coding #C
A **format specifier** (denoted by `%`) is followed by a **type-specific specifier** that indicates the data type being inserted—essentially acting as a placeholder for a value. It's important to note that not all programming languages use format specifiers, and those that do may implement them differently. Below are some commonly used format specifiers in the C programming language:

- `%c` – For character type.
- `%d` – For signed integer type.
- `%e` or `%E` – For scientific notation of floats.
- `%f` – For float type.
- `%g` or `%G` – For float type with the current precision.
- `%i` – For signed integer.
- `%ld` or `%li` – For long integers.
- `%lf` – For double precision floating point.
- `%Lf` – For long double.
- `%lu` – For unsigned int or unsigned long.
- `%lli` or `%lld` – For long long.
- `%llu` – For unsigned long long.
- `%o` – For octal representation.
- `%p` – For pointers.
- `%s` – For strings.
- `%u` – For unsigned integers.
- `%x` or `%X` – For hexadecimal representation.
- `%n` – Does not print anything; stores the number of characters written so far.
- `%%` – Prints the percent character `%`.
- `%.1` – Decimal percision
- `%1` – Minimum field width
- `%-` – Left align

****
#### *Functions*
#coding #C
Functions comes in lot of ways and it very depending on the programming language. 
In python they are called definitions (def) and in something like C it will look like this:
``` c
int function() 
{
	body
}
```
But the idea is the same.
we have in the parentheses we call [[#*Parameter*|parameters]]. what we have inside the curly brackets we call the body of the function. The name is what we have called `function` in the example here.
the [[Backup/Notes/BigPile/4_Data Types/1-Introduction|data types]] is where we define the function. In languages like `C` we need to tell it what datatype we need it to return. If we do not need to return anything we usually just use `void`. 

Functions are useful because it makes us able to do a action multiple times without copying a big pile of code again and again. When we want to use a function we can just write the functions name where it is needed. A common practice in some languages is to have the main function on top and define the other functions bellow. There is just one problem with that in some languages the compiler will run thought the main function at first and then the functions we have defined. a workaround for that is by using [[#*Function prototypes*|function prototypes]].

****

#### *Function prototypes*
#coding #C
When defining a function _after_ the `main` function, issues can arise if the compiler encounters a call to that function before its full definition. One common issue is mismatched or missing arguments. While some compilers may still compile the code, the result may not be what you expect - leading to bugs or unpredictable behavior.

To avoid this, we use a **function prototype**. A function prototype tells the compiler about a function's name, return type, and parameters before it's actually defined. This allows the compiler to validate any calls to the function for correct argument types and count.

For example, if we have a function that takes `char name[]` and `int age` as arguments, we can declare a prototype like this:
``` c
// prototype function:
void function(char name[], int age); 

int main() 
{
char name[] = "name";
int age = 12;
// ... logic here
return 0;
}

// the function:
void function(char name[], int age) 
{
// ... logic here
}
```
### Important Notes:
- Many C compilers do not enforce strict parameter checking without a prototype.
- If you call a function with missing or incorrect arguments and there's no prototype, the compiler may not warn you.
- Including a function prototype ensures the compiler catches errors such as missing or mismatched parameters.

****
## G
****
#### *Generic Programming*
#coding
Generic programming allows us to design and implement code structures—such as functions, classes, or containers—that can operate with various data types while maintaining type safety and reusability.[^3]

Consider the sketch below: the boxes represent containers or lists, which in programming are commonly referred to as **vectors**. Vectors are a type of dynamic array that can store multiple elements. With generic programming, we can create a container that is not limited to a specific data type. Instead, we define it in such a way that it works with any type—whether integers, strings, or even user-defined objects.[^3]
![[Backup/Notes/BigPile/99_assets/Img/Pasted image 20250508194218.png]]

This approach improves code flexibility and reduces duplication, since we don’t need to write separate versions of the same logic for different data types. It also enhances type safety because the compiler enforces the correct use of data types when the generic structure is instantiated.[^3]

****
#### *Git*
#GIT
A free open source version control system available for installation on Unix based platforms, Windows and macOS[^5]

[[3-Using git|read more about the use]]

****
#### *Git directory / Git repository (REPO)* 
#GIT
The git directory is the first of the 3 steps in the [[2-Git|git]] progress
You can see this as the git database where all your [[3-Using git#^gitcommit|commits]] are stored. It contains everything Git needs to track versions: [[3-Using git#^gitcommit|commits]], branches, tags, etc. 
This is what gets **cloned** when you do `git clone`.[^5]

First step : [[#*Working tree*|Working tree]]
Second step : [[#*Staging area (index)*|Staging area]]
Third step : Git directory

****
#### *Github*
GitHub is a web-based [[#*Git directory / Git repository (REPO)*|Git repository]] hosting service. On top of the version control functionality of [[#*Git*|Git]], GitHub includes extra features like bug tracking, wikis, and task management. GitHub lets us share and access repositories on the web and copy or clone them to our local computer, so we can work on them.
[[4-Remote Repositories|Learn more]]

****
#### *GUI - Graphical User Interface*

****
## H
****
#### Hashes
#network #coding 
A **hash** is a function that takes input data of any size and produces a fixed-size string of characters, typically a sequence of numbers and letters. This result is called a **hash value** or **digest**. Hashes are designed to be **fast**, **deterministic** (same input always gives same output), and ideally **unique** for different inputs.

Why using hashes?:
-  **Data integrity**: To verify that data hasn’t been changed (e.g., file checksums).
-  **Password storage**: Instead of storing plain passwords, systems store the hash of a password.
-  **Digital signatures**: Used in cryptographic algorithms to prove authenticity.
-  **Indexing and lookup**: Used in hash tables for fast data access.

Common known hash algorithms:
- **MD5 (Message Digest 5)**
    - Produces a 128-bit hash.
    - Fast but no longer secure due to vulnerability to collisions.
    - Still used for checksums in non-critical situations.
- **SHA-1 (Secure Hash Algorithm 1)**
    - Produces a 160-bit hash.
    - Was widely used in security applications, but now considered broken.
- **SHA-2 (e.g., SHA-256, SHA-512)**
    - More secure than SHA-1.
    - Still widely used in modern systems, like TLS and Bitcoin.
- **SHA-3**
    - A newer standard, based on the Keccak algorithm.
    - Offers a different internal structure than SHA-2.
    - Designed to be secure even if SHA-2 is someday broken.


****

## I
****
#### *IaaS - Infrastructure as a Service*
tekst her

****
#### *IDE - Integrated Developer Environments*
#coding
tekst her

****
#### *Induction*
#DTG #Proof #coding

****
#### *inheritence*
#OOP #coding 
text here

****

#### *Initializing*
#coding #python
To give an initial value to a variable
Example of initializing:
``` python
# the x = 0 is what we call initializing
x = 0
while x < 5
	x += 1
print(x)
```

___
#### *Interpreter*
#coding #codeToExe
In python we use something called an **interpreter**, is an program that reads what is in the recipe and translate it into instructions for your computer to follow.
![[Backup/Notes/BigPile/99_assets/Img/interpreter.png]]
Maybe you say well that is the same as an compiler but no. If there is an error in your code an interpreter stops the code when it comes to the error while an compiler will not run at all until the error is fixed.
[[Backup/Notes/UNI/98-ekstraCourses/python/1-introduction#Interpreter|read more]]


****
#### *Iterative Methodology*
#PBL #Governece #KomIT
[[3-The iterative process|read more]]

****


## J
****

## K
****

## L
****
#### *Logical Operators*
#coding
- `&&` (AND)
- `||` (OR)
- `!` (NOT)

****
#### *Loops*
#coding #C
loops let you repeat a block of code multiple times, either a known number of times or while a condition is true. Here are the most common loop types in C:

- `for` loop
	- Used when you **know** how many times you want to repeat something.
	- Contains: an initializer, a condition, and an update.[^2]
	
Example in C:
``` c
for (int i = 1; i <= 5; i++) 
{
    printf("Number: %d\n", i);
}
```
📌 _Explanation_:  
This loop starts at `i = 1`, runs while `i <= 5`, and increases `i` by 1 each time. It prints numbers 1 to 5

- `Foreach` loop
	- Used when you want to **go through every item** in a collection (like an array or list).
	- Automatically handles the indexing, you focus on each item, not its position.
A foreach loop does not exist in `C` but it does in other languages such as `PHP`. 
^foreach
``` php
$numbers = [1, 2, 3, 4, 5];

foreach ($numbers as $number) 
{
    echo "Number: $number\n";
}
```
This loop automatically grabs each value from the `$numbers` [[#*Array*|array]] one by one and prints it, **no index needed**.

You can still do it in C its just a little different.
``` c
int numbers[] = {1, 2, 3, 4, 5};
int size = sizeof(numbers) / sizeof(numbers[0]);

for (int i = 0; i < size; i++) 
{
    int number = numbers[i];
    printf("Number: %d\n", number);
}
```
This loop visits **each item in the [[#*Array*|array]]** `numbers` and prints it. It hides the loop index logic by focusing on the **value** directly (`number = numbers[i]`).

- `while` loop
	- Repeats a block of code **while** a condition is true.
	- The condition is checked **before** the block runs.[^2]
	
Example in C:
``` c
bool sunny = true;

while (sunny) 
{
    printf("It's sunny!\n");
    // In a real program, you'd update the condition here.
    sunny = false;  // Example: we break the loop manually
}
```
📌 _Explanation_:  
This prints "It's sunny!" once because we manually set `sunny = false` after the first run.

- `do...while` loop
	- Similar to a `while` loop, but always runs the code **at least once**, since the condition is checked **after** the code block.[^2]
	
Example in C:
``` c
int sum = 0;

do 
{
    printf("Insert a number: ");
    scanf("%d", &sum);
} while (sum > 0);
```
📌 _Explanation_:  
This asks the user to input a number. It repeats as long as the number is greater than 0. Even if the first number is 0 or negative, the message will still be printed once.

- nested loops
	- A loop **inside** another loop.
	- Useful for working with tables, grids, or repeated patterns.[^2]
Example in C:
``` c
for (int row = 1; row <= 3; row++) 
{
    for (int col = 1; col <= 3; col++) 
    {
        printf("* ");
    }
    printf("\n");  // Go to the next line after each row
}
```
📌 _Explanation_:  
The outer loop controls the rows, and the inner loop prints stars in each row[^2]


See also:
[[forloops.c|forloops.c]]
[[whileloops.c|whileloops.c]]
[[dowhileloops.c|dowhileloops.c]]
[[nestedloops.c|nestedloops.c]]

****

## M
****
#### Manipulators
#coding #Cpp
Commonly used in c++

Examples of manipulators: [^4]

| Manipulator     | Description                                         | Header file |
| ******************** | ******************************************************************** | ************-- |
| endl            | Inserts a newline and flushes the output stream     | iostream    |
| flush           | Flushes the output stream manually                  | iostream    |
| ws              | Skips leading whitespaces in the input stream.      | iostream    |
| noskipws        | Disables skipping of leading whitespaces.           | iostream    |
| boolalpha       | Displays true or false for boolean values.          | iostream    |
| noboolalpha     | Displays 1 or 0 for boolean values.                 | iostream    |
| setw(x)         | Sets the width of the next output field to x.       | iomanip     |
| setprecision(x) | Sets the precision for floating-point numbers to x. | iomanip     |
| fixed           | Displays numbers in fixed-point notation.           | iomanip     |
| scientific      | Displays numbers in scientific notation.            | iomanip     |
| showpoint       | Forces the display of the decimal point.            | iomanip     |
| noshowpoint     | Hides the decimal point unless necessary.           | iomanip     |

****
#### *Memory*
#Computer #coding
Memory refers to a large array of bytes stored in RAM (Random Access Memory), which your computer uses to temporarily hold data and instructions. You can think of memory as a long street with many houses.[^2]

- A **memory block** is a single unit in this array — one byte — used to store a value, such as a number or part of a character. You can imagine a memory block like a _person_ living in a house on the street.
- A **memory address** is the specific location of that memory block, just like a _house number_ or _address_ tells you where someone lives on a street.[^2]

So, memory is the whole neighborhood (the street), each memory block is a person living there, and the memory address is the specific location (house number) where that person lives.[^2]

****
#### *Multiline comment*
#coding
just as its name says its a comment for multible lines
Example:[^2]
``` python
/* 
Multiline
Comment
*/
```

****

## N
****
#### *Namespace*
#coding #Cpp
A **namespace** is a way to logically group code, such as functions, classes, and variables, to avoid naming conflicts. Think of it like giving people with the same first name different last names to tell them apart.[^3]

For example, if two developers write functions with the same name, those functions would normally conflict with each other when used in the same program. To prevent this, each function can be placed inside a different namespace. This allows developers to reuse the same names in different contexts without causing errors or confusion.[^3]

A common example of a namespace in C++ is the `std` namespace:
``` cpp
std::cout << "Hello there!\n";
```

In this line, `std` (which stands for _standard_) is the namespace that contains the `cout` object. By writing `std::cout`, we're telling the compiler exactly which version of `cout` we mean — the one from the standard library.

Namespaces are essential for organizing code in large projects and for using libraries together without naming conflicts.[^3]

****
## O
****
#### *OOP - Object Oriented Programing*
#coding #Cpp
Object-Oriented Programming (OOP) is a programming paradigm that allows developers to structure their code around _objects_, which are instances of _classes_. A class serves as a blueprint for creating objects and [[#*Encapsulation*|Encapsulate]] both properties (attributes) and behavior (methods) relevant to a particular concept or functionality. This approach promotes reusability, scalability, and clearer code organization by modeling real-world entities and their interactions within the software.[^3]

_Sketch:_
![[Backup/Notes/BigPile/99_assets/Img/Pasted image 20250508193432.png]]
Objects are essentially entities that describe or represent something.  
An example of an object in C++ is `cout`, which represents the console output.[^3]

****
#### *Ordered pair*
#DTG 

[[3-Cartesian Product (Block 1.2)#An ordered pair|see also]]

****


## P
****
#### *Parameter*
We call information between brackets in a function for parameter. They are the data that we use in the function.
``` python
def function(parameter)
	if parameter > 0 
		print("Parameter is bigger than 0!")
```

****
#### *PCNF - Principle Conjunctive Normal Form*
#DTG



[[3-Normal forms (4.4)|See also ]]

****
#### *PDNF - Principal Disjunctive Normal form*
#DTG 


[[3-Normal forms (4.4)|See also]]

****
#### *Pointers*
#C #coding
A **pointer** in programming (especially in languages like C and C++) is a **variable-like construct** that stores the **memory address** of another value or object—this could be a single variable, an array element, a structure, or even a function. Rather than holding actual data, a pointer "points to" where the data is stored in memory.[^2]

Pointers are powerful tools that allow for:

- **Dynamic memory allocation**
- **Efficient array and string handling**
- **Function arguments by reference**
- **Building complex data structures** like linked lists, trees, and graphs

In some situations, tasks such as modifying a value inside a function, navigating arrays efficiently, or managing resources manually become **easier or even only possible** using pointers.[^2]

When we use the `*` operator with a pointer, we perform what’s called an **indirection operation** (also known as **dereferencing**). This means we access the **value stored at the memory address** held by the pointer.[^2]

##### Example in C:
``` c
int x = 10; 
int *p = &x;    // p stores the address of x  

printf("%d\n", *p); // Output: 10 (value at address p is 10)
```
- `p` is a pointer to an `int`, storing the address of `x`.
- `*p` dereferences the pointer, giving access to the value at that address—namely `10`.[^2]

****
#### *Polymorphism*
#OOP #coding 
Text here

****
## Q
****

## R
****
#### *Recursion*
#coding #DTG 

****
#### Relations
#DTG

****



#### *Return statement*
the return statement returns a value back to the calling function

common return value is 0. When returning 0 in our main function we call it the exit status.  
The exit status is there to tell us if the program has run successfully or not.

when making a function you need to declare the data type of the function to what you are returning. 
Like if you return nothing `void` if you return a double you call `double`[^2]
Example in C:
``` c
int function(int x) 
{
	int res = x + x;
	return x;
}
...
```
See also [[return_statement.c|return_statement.c]]

****

## S
****
#### *SaaS - Software as a Service *
tekst her

****
#### *Script*
#scripting #coding
In programming it can be very hard to know the difference between scripts and programs, but en general we say that a script is a program with a short **development cycle** that can be created and deployed rapidly. 

In other words *“A script is a program that is short, simple, and can be written very quickly”*

****
#### *Semantics*
#coding
The definition of a semantic is described as “The actual meaning of statements”.

When talking about programming we say the Semantics is the effect the instructions have.
Semantics goes close hand in hand with [[#*Syntax*|Syntax’s]], but its important to know the difference.

****
#### *Sets*
#DTG

Types of sets
- The empty set $\emptyset$
	The empty set is shown with $\emptyset = \{ \}$
	The [[#*Cardinality*|cardinality]] of the set is then 0 because it is nothing $|\emptyset| = 0$
	then the cardinality of a set containing an emptyset would be 1 $|\{\emptyset\}| = 1$
	that is because it is an set that includes an element where the element is just emptyset
****
#### *SSH - Secure Shell*
#network #port
SSH (Secure Shell) is a secure network protocol widely used for remotely accessing and managing servers, especially Linux, Unix, and networking devices like routers. It ensures data confidentiality and integrity through strong encryption, making it a reliable tool for system administrators and developers.

Operating on the principle of public-key encryption, SSH involves a client (user’s device) connecting to a remote SSH server. Authentication can be done with passwords but is more securely handled using SSH keys: a pair consisting of a public key (shared with the server) and a private key (kept secret by the client). Only the server with the matching private key can decrypt the communication, keeping intercepted data unreadable to outsiders.

An SSH session consists of a client initiating the connection and sending commands or file requests, and a server that authenticates the user and creates an encrypted session for secure interaction.

SSH is used for more than just secure logins. It enables encrypted file transfers via SCP or SFTP, secure port forwarding (tunneling), relaying through jump hosts, and even running remote GUI applications using X11 forwarding. Its versatility and strong encryption make it ideal for managing systems over untrusted networks.

Compared to older tools like Telnet, which transmit data in plaintext, SSH fully encrypts communication. Unlike VPNs that provide broad network access, SSH limits users to specific systems and actions, following the principle of least privilege. While remote desktop tools like VNC are built for graphical interfaces, SSH is optimized for secure command-line environments.

To maintain SSH security, users should protect their private keys, never share them, avoid embedding them in code, and verify server authenticity using SSH key fingerprints. Properly managed, SSH offers a powerful and secure foundation for remote system access and administration.

****
#### *Staging area (index)*
#GIT
The stagging area also called index, is the second part of the 3 steps in the [[2-Git|git]] progress
A file maintained by Git that contains all of the information about what files and changes are going to go  into the next [[3-Using git#^gitcommit|commit]].

``` bash
# example that comes from a completly new repo with just a file added using.. 
# "git add"
git status
# ********-output********-
On branch master

No commits yet
# example of an git staging area
Changes to be committed:
  (use "git rm --cached <file>..." to unstage)
        new file:   filename.txt
```
[^5]
First step : [[#*Working tree*|Working tree]]
Second step : Staging area
Third step : [[#*Git directory / Git repository (REPO)*|Git directory]]

****
#### *Struct - Structure*
#coding #C
A `struct` (short for _structure_) is a user-defined data type in C that groups together related variables (called **members**) under a single name.[^2]

These members can be of different data types, and the entire structure is stored as a single block in memory. Structs are useful for organizing complex data more cleanly.[^2]

Structs are similar to **classes** in other programming languages, but unlike classes, **structs do not contain methods**—they only hold data.[^2]

##### Defining a Struct
``` c
struct Player  // 'Player' is the tag name of the struct
{
    char name[12];  // member 1: character array for the player's name
    int score;      // member 2: integer to store the player's score
};
```

##### Using a struct
``` c
struct Player player1;  // Declare a variable 'player1' of type 'struct Player'
struct Player player2;  // Another variable of the same struct type
```

See also: [[struct.c|struct.c]]

****
#### *Syntax*
#coding
The definition of a syntax is described as “Syntax is the rules for how a sentence is constructed”. 

When talking about programming we say the syntax is the rules for how each instruction is written. 

Syntax goes close hand in hand with [[#*Semantics*|Semantics]], but its important to know the difference.

****
#### *SWOT Analysis - Strengths, Weaknesses, Opportunities, and Threats*
#PBL #Governece
![[Backup/Notes/BigPile/99_assets/Img/SWOT.png]]
A **SWOT analysis** is a strategic planning tool used to evaluate a project, idea, or business. It stands for **Strengths**, **Weaknesses**, **Opportunities**, and **Threats**. By identifying internal factors (strengths and weaknesses) and external factors (opportunities and threats), you can better understand your position and make informed decisions.

****
## T
****
#### *Ternary operator*
#coding #C
The ternary operator is a shortcut to an `if / else` statement, when `assignin / returning` a value.[^2]
The formular sounds like this. We write a `condition` followed by a `?` if this condition is true we return some value `:` if the condition is false we return some other value[^2]

##### Example in C:
``` c
return (x > y) ? x : y;
// this is the same as the thing above
if (x > y)
{
	return x;
}
else
{
   return y;
}
``` 


See also [[ternary_operator.c|ternary_operator.c]]

****
#### *Typedef*
#coding #C
`typedef` is a keyword in C that allows you to create an **alias (nickname)** for an existing data type. This can make code easier to read, more concise, and less repetitive.[^2]
##### Example in C:
``` c
typedef char user[25];
```
This defines `user` as an alias for `char[25]`, allowing you to declare character arrays like this:
``` c
user username;
```

typedef is mostly used in [[#*Struct - Structure*|structs]] 
`typedef` is especially useful when working with `structs`, as it allows you to skip writing the `struct` keyword every time you declare a new variable.[^2]

##### Without `typedef`:
``` c
struct User {
    char name[25];
    char password[12];
    int id;
};

struct User user1;
```
##### With `typedef`:
``` c
typedef struct
{
	char name[25];
	char password[12];
	int id;
} User;

User user1;
User user2;
```
The benefits of using `typedef` with structs is: 
- **Simplifies syntax** – no need to write `struct` every time.
- **Improves readability** – struct types look more like standard types.
- **Enhances portability** – aliases can make adapting code easier across platforms.[^2]

See also: [[typedef.c|typedef.c]]

****
## U
****
#### *Unary*
tekst her

****
## V
****
#### *Variables*
#coding #C
Allocated space in memory to store a value. We refer to a variable’s name to access the stored value. That variable now behaves as if it was the value it contains. But in most languages we need to declare what [[Backup/Notes/BigPile/4_Data Types/1-Introduction|datatype]] we are storing [^2]

Declaring a variable takes to steps:
- Declaration
- Initialization
Most of the time we combine these to steps.[^2]

Example:
``` c
int x; // Declaration
x = 1; // Initialization

int y = 2; // Declaration and Initialization 
```
See also [[variables.c|variables.c]]

****
#### *VCS - Version Control Systems*
#VCS #GIT
A **Version Control System (VCS)** is a tool that tracks and manages changes to files over time. It not only stores the latest version but also keeps a history of past changes, allowing users to revert to previous versions when needed.
Its also known as Source Control Management (SCM). But SCM is a more basic term for it because many VCS can do a lot more than just managing source code.
[[1-Introduction to version control#VCS|Learn more]]

****
## W
****
#### *WaaS - Wireless as a Service*
tekst her

****
#### *Work Pipeline*
#GameDev #Management
A **work pipeline** is a step-by-step process used to manage and complete tasks efficiently. In game development, it helps teams stay organized, work together smoothly, and move a project from idea to finished product in a structured way.
[[2-Design your first game#Work pipeline|Read more]]

****
#### *Working tree*
#GIT
The working tree is the first of the 3 steps in the [[2-Git|git]] progress its the area where you work on your project, this is your local folder on your computer. These files are editable files. The files you edit here will be changed only in your working tree.
the next step is called [[#*Staging area (index)*|staging area (index)]][^5]

First step : Working tree
Second step : [[#*Staging area (index)*|Staging area]]
Third step : [[#*Git directory / Git repository (REPO)*|Git directory]]

****


## X
****
#### *XML - eXtensible Markup Language*
#Extension #filetype
tekst her

****


## Y
****
#### *YAML - Yet Another Markup Language*
#Extension #filetype
tekst her

****
## Z
****

## Æ 
****

## Ø
****

## Å
****










## Sources:

[^1]: [Sciencedirect “Computer Science, Contiguous Memory”](https://www.sciencedirect.com/topics/computer-science/contiguous-memory)

[^2]: [Bro code, video, “C programming full course for free“](https://www.youtube.com/watch?v=87SH2Cn0s9A&t=14545s)

[^3]: [Caleb curry, video, “C++ programming all-in-one turtorial series (10 HOURS)“](https://www.youtube.com/watch?v=_bYFu9mBnr4)

[^4]: [geekforgeeks, website, “Manipulators-in-C-with-Examples“](https://www.geeksforgeeks.org/manipulators-in-c-with-examples/)

[^5]: [Coursera-Google, course, “introduction to git and github” ](https://www.coursera.org/learn/introduction-git-github/home/module/1)

[^6]: [Coursera-EpicGames, course, “Introduction to Game Design“](https://www.coursera.org/learn/introduction-to-game-design/home/module/1)

