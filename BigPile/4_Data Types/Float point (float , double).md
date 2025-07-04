---
title: Float point
tags:
  - float
  - double
  - data-type
Type: theory
---


A **floating point** data type is used to represent **decimal numbers** (numbers with fractions) in programming. The two most common floating point types are:

---

### 🧮 **Float**

- Stands for **floating-point number**.
    
- Stores numbers with **decimal points**, like `3.14`, `-0.5`, or `100.0`.
    
- Typically uses **32 bits** of memory.
    
- Has **limited precision** (usually around 6–7 decimal digits).
    
- Good for saving memory when super-high precision isn’t needed.
    

---

### 🧠 **Double**

- Stands for **double-precision floating-point number**.
    
- Similar to float, but stores more decimal places.
    
- Uses **64 bits** of memory.
    
- Offers **higher precision** (usually around 15–16 decimal digits).
    
- Better when calculations require more accuracy.
    

---

### ⚠️ Example:

``` C
float pi = 3.14159f; 
double precisePi = 3.141592653589793;
```

> Notice the `f` after the float value — it tells the compiler that this is a `float`, not a `double`.

---

### In short:

**Float** and **Double** are data types used to store decimal numbers.

- Use **Float** for lighter, less precise numbers.
- Use **Double** when you need more accuracy and can afford a little more memory.
