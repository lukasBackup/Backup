
1) `let` vs `const` vs `var`?  
	- This is ways to define a variable.
		- `const`: must be initialized; cannot be reassigned
		- `let`: can be reassigned
		- `var`: function-scoped, hoisted; avoid in modern code
2) What is a closure?  
	- A closure is when a function “remembers” variables from its outer scope even after the outer function finished.
3) == vs === ?  
	- == asks for the likeliness it uses the ascii table
	- === Says it need to be exactly the same
4) Promise vs async/await?  
	- `async/await` is syntax over promises to write async code in a readable way.
	- A Promise represents a value that may be available now, later, or never
5) Event loop ordering between `setTimeout` and promises?
	- Promise callbacks (`.then`, `await` continuations) run as **microtasks**
	- `setTimeout` callbacks run as **tasks/macrotasks**
		Microtasks run **before** the next task.

Hints: [[5-JavaScript]], [[1-Variables]], [[6-Closures]], [[7-Promises]], [[8-Async-Await]], [[9-Event-Loop]]