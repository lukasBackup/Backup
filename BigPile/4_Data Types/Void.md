---
title: Void
tags:
  - void
  - data-type
Type: theory
---

A **void** is a special data type used in programming to indicate that a function or method **does not return any value**. It is typically used for functions that perform an action but don’t need to give any result back to the caller.

---
### 🛠️ **When is `void` used?**

- **In functions**: If a function is not expected to return anything (like printing a message, changing a value, etc.), the function is declared with the `void` return type.

- **In pointers**: A `void` pointer can point to any data type, making it versatile in situations where the specific type isn’t known in advance.


---

### 📝 **Examples**:

1. **Function that does not return a value:**
``` C
void printMessage() {     
	printf("Hello, world!\n"); 
}
```
In this case, `printMessage` does not return anything, so the return type is `void`.

2. **Void pointer:**
``` c
void *ptr; 
int x = 5; 
ptr = &x;
```
Here, the `void *` pointer can point to any data type, like an integer, string, or structure.


---

### 🧠 **In short:**

**Void** is a data type used to indicate that a function does not return any value. It can also be used for pointers that can point to any type of data.