---
title: Integer
tags:
  - int
  - data-type
Type: theory
---

An **integer** (often shortened to **int**) is a data type used to store **whole numbers** — that means numbers **without any decimal or fractional part**.

---

### 🔢 Examples of integers:

 `0`
 
 `7`

 `-42`

 `2025`

---

### Key Points:

 Integers can be **positive**, **negative**, or **zero**.

They are commonly used for **counting**, **indexing**, and **looping** in programming.

 The range of values an integer can store depends on the language and system, but a common type like a 32-bit `int` can usually hold values from about **-2 billion to +2 billion**.


---

### ⚠️ No Decimals:

If you try to store `3.14` in an integer variable, the decimal part will be **cut off or cause an error**, depending on the language.

---

### 🔹 **Common Integer Types and Their Ranges:**

|Type|Size|Signed Range (can be negative)|Unsigned Range (only positive)|
|---|---|---|---|
|**int8**|8 bits|–128 to 127|0 to 255|
|**int16**|16 bits|–32,768 to 32,767|0 to 65,535|
|**int32**|32 bits|–2,147,483,648 to 2,147,483,647|0 to 4,294,967,295|
|**int64**|64 bits|–9,223,372,036,854,775,808 to +9,223,372,036,854,775,807|0 to 18,446,744,073,709,551,615|

> ⚠️ "int" by itself usually means **int32** on most systems, but it can vary depending on the language or platform.

---
### 🧠 A Few Notes:

- **Signed integers** use the first bit to represent the sign (positive or negative).

- **Unsigned integers** use all bits for the value, so they can store **twice as many positive numbers**.

- In languages like **C/C++**, you might see `short`, `long`, and `long long` for different sizes.

- In high-level languages like **Python**, integers can grow as big as your computer's memory allows — they don’t have a fixed limit like in C/C++.
