
This function uses a stack to track opening brackets and a lookup object to match closing brackets correctly.  
Time complexity is **O(n)** because each character is processed once, and space complexity is **O(n)** for the stack.
```js
/**

* @param {string} s

* @return {boolean}

*/

var isValid = function(s) {
	const stack = [];
	const pairs = {
		')': '(',
		']': '[',
		'}': '{'
	};

	for (const char of s) {
		if (char === '(' || char === '[' || char === '{') {
			stack.push(char);
		} else {
			if (stack.pop() !== pairs[char]) {
				return false;
			}
		}
	}
	return stack.length === 0;
};
```

This version does the same validation but uses a Map (hashmap) instead of an object to store bracket pairs.  
Time complexity is **O(n)** since it iterates through the string once, with **O(n)** space for the stack.
```js
var isValid = function(s) { 
	const map = new Map(); 
	map.set(")", "("); 
	map.set("]", "["); 
	map.set("}", "{"); 
	let stack = []; 
	for (let i = 0; i < s.length; i++) { 
		let char = s[i]; 
		
		// opening bracket 
		if (char === "(" || char === "[" || char === "{") { 
			stack.push(char); 
		} 
		
		// closing bracket 
		else { 
			let top = stack.pop(); 
			if (top !== map.get(char)) { 
				return false; 
			} 
		} 
	} 
	return stack.length === 0; 
};
```