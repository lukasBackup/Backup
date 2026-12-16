1) Trace: Browser enters URL → page loads. What steps happen?  
	- Parse URL (scheme/host/port/path/query; `#fragment` stays client-side)
	- DNS lookup: domain → IP (A/AAAA), cache via TTL
	- Connect to server:
	    - TCP 3-way handshake
	    - if HTTPS: TLS handshake + certificate verification
	- Send HTTP request (method/path/headers; cookies may be attached)
	- Receive HTTP response (status code/headers/body; follow redirects if 3xx)
	- Browser renders:
	    - HTML → DOM
	    - fetch CSS/JS/images
	    - CSS → CSSOM
	    - layout + paint; JS executes and can modify DOM / request more resources
	    
2) Where does DNS happen?  
	- DNS is an **application-layer protocol** (TCP/IP Application layer / OSI Layer 7) that typically uses **UDP 53** (sometimes **TCP 53**).
3) Where does TLS happen?  
	- TLS sits **between the Application layer and the Transport layer** (it runs **over TCP**).
	- **HTTPS = HTTP over TLS over TCP**. 
		- In the OSI model it is placed around Presentation / session Layer but not on the transport layer itself
	
4) Where do cookies get sent?  
	- Cookies are sent by the browser in the **`Cookie` request header** with requests to matching **domain/path**, and only if allowed by attributes like **Secure** (HTTPS only) and **SameSite** (cross-site rules).
	- Servers set them via **`Set-Cookie`** in responses.

5) What’s the typical flow of a REST API call?
	- Client sends HTTP request to a resource URL (e.g., `GET /users/123`)
	- Includes headers (`Accept`, `Content-Type` if body) + auth (cookie or `Authorization: Bearer …`)
	- Server authenticates/authorizes, validates input
	- Server executes logic / DB operations
	- Server returns status code + representation (usually JSON)
	- Client parses response, updates UI/state, handles errors

Hints: [[1-URLs]], [[7-DNS]], [[14-HTTPS-TLS]], [[9-Cookies]], [[7-REST-APIs]]

