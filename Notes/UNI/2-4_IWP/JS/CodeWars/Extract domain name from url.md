

```js 
function domainName(url) {
  /*
   * ^ : start of the string
   * http : matches "http"
   * s? : optional "s"
   * :\/\/ : matches ://
   *  
   * ^ : start of string
   * www\. :  matches www.
   *
   * Split with dots and take the first part
   */ 
  return url
    .replace(/^https?:\/\//, "")
    .replace(/^www\./, "")
    .split(".")[0];
}
```


```js

function domainName(url){
	return  url
		.replace('http://', '')
		.replace('https://', '')
		.replace('www.', '')
  		.split('.')[0];
}
```