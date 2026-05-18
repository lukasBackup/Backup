
My simple version:
This works by just starting with the 1. number then going through the whole array to see if they fit together. This happens for each number in the array meaning a time complex of $O(m\times n)$
```js
var twoSum = function(nums, target) {
	for (let i = 0; i < nums.length; i++) {
		for (let j = i + 1; j < nums.length; j++) {
			if (nums[i] + nums[j] === target) {
				return [i, j];
			}
		}
	}
};
```

This was the best option:
This option uses map to store numbers and their indexes while looping throigh the array once. For each number, it calculates the needed complement 
This solution uses a `Map` to store numbers and their indexes while looping through the array once.  
For each number, it calculates the needed complement (`target - currentNum`) and checks if it has already been seen.
```js

function twoSum(nums, target) {
    // Map to store: number -> its index
    const seen = new Map();
    
    for (let i = 0; i < nums.length; i++) {
        const currentNum = nums[i];
        const complement = target - currentNum;
        
        // If the complement is already in our map, we found the pair
        if (seen.has(complement)) {
            return [seen.get(complement), i];
        }
        
        // Otherwise, save the current number and its index to the map
        seen.set(currentNum, i);
    }
    
    // The problem guarantees exactly one solution, so we don't need a fallback return
}
```