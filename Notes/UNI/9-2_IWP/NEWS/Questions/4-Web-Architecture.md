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
	- Transport Layer security happens at the Transport layer
4) Where do cookies get sent?  
	- sent with requests to matching domains.
5) What’s the typical flow of a REST API call?
	- 

Hints: [[1-URLs]], [[7-DNS]], [[14-HTTPS-TLS]], [[9-Cookies]], [[7-REST-APIs]]


1. **Trace: Browser enters URL → page loads. What steps happen?**

- Your answer is **missing** (no credit yet).  
    A good compact exam answer is:
    


2. **Where does DNS happen?**

- Your answer is **correct for exams**.  
    Better “full score” phrasing:
- DNS is an **application-layer protocol** (TCP/IP Application layer / OSI Layer 7) that typically uses **UDP 53** (sometimes **TCP 53**).

3. **Where does TLS happen?**

- Your answer is **not quite correct**.  
    Fix it to get full credit:
- TLS sits **between the Application layer and the Transport layer** (it runs **over TCP**).
- Exam phrase: **HTTPS = HTTP over TLS over TCP**.  
    (OSI mapping often places TLS around Presentation/Session, not Transport itself.)

4. **Where do cookies get sent?**

- Your answer is **correct but incomplete**.  
    Full-score version:
- Cookies are sent by the browser in the **`Cookie` request header** with requests to matching **domain/path**, and only if allowed by attributes like **Secure** (HTTPS only) and **SameSite** (cross-site rules).
- Servers set them via **`Set-Cookie`** in responses.

5. **Typical flow of a REST API call?**

- Your answer is **missing** (no credit yet).  
    A good compact exam answer:
    
- Client sends HTTP request to a resource URL (e.g., `GET /users/123`)
    
- Includes headers (`Accept`, `Content-Type` if body) + auth (cookie or `Authorization: Bearer …`)
    
- Server authenticates/authorizes, validates input
    
- Server executes logic / DB operations
    
- Server returns status code + representation (usually JSON)
    
- Client parses response, updates UI/state, handles errors