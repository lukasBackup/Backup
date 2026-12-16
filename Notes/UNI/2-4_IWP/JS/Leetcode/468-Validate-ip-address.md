
```js
var validIPAddress = function(queryIP) {
    const isIPv4 = (ip) => {
        const parts = ip.split('.');
        if (parts.length !== 4) return false;
        return parts.every(part => {
            if (!/^(\d{1,3})$/.test(part)) return false;
            if (part.length > 1 && part[0] === '0') return false;
            const num = parseInt(part, 10);
            return num >= 0 && num <= 255;
        });
    };

    const isIPv6 = (ip) => {
        const parts = ip.split(':');
        if (parts.length !== 8) return false;
        return parts.every(part => /^[0-9a-fA-F]{1,4}$/.test(part));
    };

    if (queryIP.includes('.') && isIPv4(queryIP)) return "IPv4";
    if (queryIP.includes(':') && isIPv6(queryIP)) return "IPv6";
    return "Neither";
};
```



```js 
/**
* @param {string} queryIP
* @return {string}
*/
var validIPAddress = function(queryIP) {
	if (queryIP.includes(".")) {
		let parts = [];
		let current = "";
		
		for (let i = 0; i < queryIP.length; i++) {
			if (queryIP[i] === ".") {
				parts.push(current);
				current = "";
			} else {
				current += queryIP[i];
			}
		}
		parts.push(current);
		
		if (parts.length !== 4) {
			return "Neither";
		}
		
		for (let i = 0; i < parts.length; i++) { 
			let part = parts[i];
		
			if (part.length === 0) {
				return "Neither";
			}
			if (part.length > 1 && part[0] === "0") {
				return "Neither";
			}
		
			for (let j = 0; j < part.length; j++) {
				if (part[j] < '0' || part[j] > '9') {
					return "Neither";
				}
			}
		  
			let num = Number(part);
		
			if (num < 0 || num > 255) {
				return "Neither";
			}
		}
		  
		return "IPv4";
	}
	
	if (queryIP.includes(":")) {
		let parts = [];
		let current = "";
		
		for (let i = 0; i < queryIP.length; i++) {
			if (queryIP[i] === ":") {
				parts.push(current);
				current = "";
			} else {
				current += queryIP[i];
			}
		}
		
		parts.push(current);
		
		if (parts.length !== 8) {
			return "Neither";
		}
		
		  
		for (let i = 0; i < parts.length; i++) {
			let part = parts[i];
		nc -vz 89.168.65.36 25
			if (part.length < 1 || part.length > 4) {
				return "Neither";
			}
		
			for (let j = 0; j < part.length; j++) {  
				let ch = part[j];
			
				let isDigit = ch >= '0' && ch <= '9';
				let isLower = ch >= 'a' && ch <= 'f';
				let isUpper = ch >= 'A' && ch <= 'F';
				if (!isDigit && !isLower && !isUpper) {
					return "Neither";
				}
			}
		}
		
		return "IPv6";
	}
	
	return "Neither";
};
```