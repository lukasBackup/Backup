



```js
/**
 * @param {string[]} strs
 * @return {string[][]}
 */
var groupAnagrams = function(strs) {

    const map = new Map();

    for (const word of strs) {

        // Sort letters to create key
        const key = word.split('').sort().join('');

        // If key does not exist yet
        if (!map.has(key)) {
            map.set(key, []);
        }

        // Push word into correct group
        map.get(key).push(word);
    }

    // Return all grouped arrays
    return Array.from(map.values());
};
```



```js
/**
 * @param {string[]} strs
 * @return {string[][]}
 */
var groupAnagrams = function(strs) {

    const map = {};

    for (let i = 0; i < strs.length; i++) {

        const word = strs[i];

        // Array of 26 zeros
        const count = [];

        for (let j = 0; j < 26; j++) {
            count[j] = 0;
        }

        // Count characters
        for (let j = 0; j < word.length; j++) {

            // Convert char -> index
            const index = word.charCodeAt(j) - 97;

            count[index]++;
        }

        // Build unique key manually
        let key = "";

        for (let j = 0; j < 26; j++) {
            key += count[j] + "#";
        }

        // Create group if missing
        if (map[key] === undefined) {
            map[key] = [];
        }

        // Add word to group
        map[key][map[key].length] = word;
    }

    // Convert object values into result array
    const result = [];

    for (let key in map) {
        result[result.length] = map[key];
    }

    return result;
};
```