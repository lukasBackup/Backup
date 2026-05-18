
My simple version:
This works by just going trough each number twice and see if they fit together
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