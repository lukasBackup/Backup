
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


```js
var isValid = function(s) { 
	const map = new Map(); 
	map.set(")", "("); 
	map.set("]", "["); 
	map.set("}", "{"); 
	let stack = []; 
	for (let i = 0; i < s.length; i++) { 
		let char = s[i]; // opening bracket 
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