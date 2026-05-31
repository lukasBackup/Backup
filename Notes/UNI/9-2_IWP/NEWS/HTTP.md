# HTTP (HyperText Transfer Protocol)

HTTP is the foundation of the Web.

Runs on:

- TCP
    
- Port 80
    

HTTPS:

- HTTP + TLS
    
- Port 443
    

## Request Structure

```http
GET /index.html HTTP/1.1
Host: example.com
```

### Components

Method

GET

Path

/index.html

Version

HTTP/1.1

Headers

Host:  
User-Agent:  
Accept:

## HTTP Methods

### GET

Retrieve data.

### POST

Send data.

### PUT

Replace resource.

### PATCH

Modify resource.

### DELETE

Delete resource.

## Status Codes

### 1xx

Informational

### 2xx

Success

200 OK

201 Created

### 3xx

Redirection

301 Moved Permanently

302 Found

### 4xx

Client Error

400 Bad Request

401 Unauthorized

403 Forbidden

404 Not Found

### 5xx

Server Error

500 Internal Server Error

502 Bad Gateway

503 Service Unavailable

## HTTP Request Flow

1. User enters URL
    
2. Browser queries DNS
    
3. Browser establishes TCP connection
    
4. TLS handshake (HTTPS)
    
5. HTTP request sent
    
6. Server responds
    
7. Browser renders page
    

## Further Reading

MDN:  
[https://developer.mozilla.org/en-US/docs/Web/HTTP](https://developer.mozilla.org/en-US/docs/Web/HTTP)

W3Schools:  
[https://www.w3schools.com/tags/ref_httpmessages.asp](https://www.w3schools.com/tags/ref_httpmessages.asp)