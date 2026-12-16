1) Difference between GET and POST?  
	- HTTP have methods that include GET and POST.
	- The GET method asks the server for something. 
	- While the POST method appends the content inside the server.
2) When is 401 vs 403 returned?  
	- 401 is Unauthorized while 403 is Forbidden 
3) What does `Content-Type` do?  
	- This indicate the body format this could be JSON
4) What is HTTPS actually adding to HTTP?  
	- It adds an extra layer TLS. This Transport Layer Security provides:
		- **encryption** (confidentiality)
		- **integrity** (tamper detection)
		- **authentication** (server identity via certificates)
	- Its important to remember this does not make it safe! It just makes the connection secure.
5) What makes HTTP “stateless”?
	- cookies / sessions / tokens

Hints: [[13-HTTP]], [[14-HTTPS-TLS]], [[11-Authentication]]