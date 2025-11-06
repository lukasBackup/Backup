---
title: Vigtige Termer
tags: []
Type: information
---
| [[#A]] | [[#B]] | [[#C]] | [[#D]] | [[#E]] | [[#F]] | [[#G]] | [[#H]] | [[#I]] | [[#J]] | [[#K]] | [[#L]] | [[#M]] | [[#N]] | [[#O]] | [[#P]] | [[#Q]] | [[#R]] | [[#S]] | [[#T]] | [[#U]] | [[#V]] | [[#W]] | [[#X]] | [[#Y]] | [[#Z]] | [[#Æ]] | [[#Ø]] | [[#Å]] |

---

## A
---
#### *Address operator*
#coding
An Address operator is a special [[#*Unary*|unary]] operator that returns the address of a variable. The address operator is definded by an ampersand symbol `&`, not to be confused with the [[#*Logical Operators*|AND operator]] `&&` or the AND operator as a [[Git-Backup-notes/BigPile/1_main/Vigtige Termer/2-Vigtige_Termer#*Bitwise operators*|bitwise operator]]. 

---
#### *API - Application Programming Interface*
#web #coding
An **API** is a set of rules that allows software applications to communicate with each other. It defines how data and functionality are exchanged between systems. To control and secure access, many APIs use **API keys**—unique identifiers included with each API request. These keys help **authenticate** (verify who or what is making the request) and **authorize** (determine what they’re allowed to access) users or applications. API keys are typically sent via HTTP headers or URL parameters and should never be hardcoded into public code, as this exposes them to misuse. While widely used, API keys are gradually being replaced by more secure methods like OAuth, which requires explicit user permission.

---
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

---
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

---
#### *Array*
an array is a data structure that can store many values of the same data type.

---

## B
--- 

---

## C
---
#### *Computational thinking*
opdele et problem i mindre og simpler dele

- Dekomposition
	- nedbryd problemet i mindre simplere dele, som problemet består af
- Mønstergenkendelse
	- identificer, udforsk og evaluer strukturer og dynamikken indenfor problemet
- Abstraktion
	- modeller kun de nødvendige detaljer af problemet og skær overflødige detaljer fra
- Algoritmedesign
	- lav trin-for-trin instruktioner der giver en forudsigelig og pålidelig løsning
---

## D
---

---
## E
---

---
## F
---
#### *Format specifier*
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

---

## G
---

---

## H
---
#### *HV-modellen*

---

## I
---
#### *Imperativ programmering* 
programmering i bydeform

[[Git-Backup-notes/UNI/3-1_IMPR/1-Introduction|Se mere]]

---

## J
---

## K
---

---

## L
---
#### *Logikprogrammering*

---

## M
---

---

## N
---

---

## O
---
#### *OOP - Object Oriented Programing*
Object-Oriented Programming (OOP) is a programming paradigm that allows developers to structure their code around _objects_, which are instances of _classes_. A class serves as a blueprint for creating objects and encapsulates both data (attributes) and behavior (methods) relevant to a particular concept or functionality. This approach promotes reusability, scalability, and clearer code organization by modeling real-world entities and their interactions within the software.[^3]

_Sketch:_
![[Backup/Notes/BigPile/99_assets/Img/Pasted image 20250508193432.png]]
Objects are essentially entities that describe or represent something.  
An example of an object in C++ is `cout`, which represents the console output.

---

## P
---

---
## Q
---

---
## R
---

---

## S
---

---

## T
---

---

## U
---

---

## V
---

---

## W
---

---

## X
---


---

## Y
---

---
## Z
---

## Æ 
---

## Ø
---

## Å
---



## Sources:

