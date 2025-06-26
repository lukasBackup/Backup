---
title: String
tags:
  - String
  - data-type
Type: theory
---

A **String** is a data type used to store a **sequence of characters**, such as letters, numbers, symbols, and spaces — basically, it's used for **text**.

---

### 📦 Examples of strings:

`"Hello, world!"`

`"12345"`

`"The Guy"`

`" "` (a string with just a space)

---

### 🔠 What’s inside a string?

A string is made up of **characters** placed one after the other. For example, the string `"cat"` contains the characters `'c'`, `'a'`, and `'t'`.

---

### 🚫 **Strings are Immutable**

This means **strings cannot be changed** after they are created.  
If you want to change some letters in a string, you need to create **a new variable** with the updated content. 

Example:

``` python
name = "Lukas" 
name[0] = "M"  # ❌ This will cause an error 
name = "Mukas"  # ✅ You create a new string
```


---

### 🛠️ What can you do with strings?

 **Concatenate (join)**: `"Hello" + " World"` → `"Hello World"`

 **Measure length**: `"Hi".length` or `len("Hi")` → `2`

 **Access characters**: `"Lukas"[0]` → `'L'`

 **Search and replace**: Change words or find characters in the text

---

### 🧠 In short:

**A string is a data type used to store text, made up of one or more characters.**  
Strings are **immutable**, so if you want to make changes to them, you must **create a new string**.