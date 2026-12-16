# JavaScript & Web Programming — Short Practice Tasks

These tasks are designed to take approximately **15–30 minutes each**.  
The goal is to practice the important concepts from each lecture without making the exercises unnecessarily large.

> **Rule:** Try to solve each task without looking up a complete solution. Documentation is allowed.

---

# Lecture 1 — Course introduction & Web Programming

## Task: Personal Web Page

Create a small personal web page using **HTML, CSS, and JavaScript**.

### Requirements

- Create an `index.html`.
- Add:
  - A heading with your name.
  - A short description.
  - A list of 3 interests.
  - A button called **"Show message"**.
- Add JavaScript that makes the button display:
  > Hello, my name is [your name]!

### Goal

Practice the basic relationship between:

```text
HTML → structure
CSS → appearance
JavaScript → behaviour
```

### Bonus

Add a second button that changes the page's background colour.

---

# Lecture 2 — JavaScript Functions & Objects

## Task: Student Object

Create a JavaScript object representing a student.

The object should contain:

- `name`
- `age`
- `course`
- `grades` — an array containing 3 numbers

Create a function:

```js
getAverageGrade(student)
```

that calculates and returns the student's average grade.

Then print something similar to:

```text
Lukas is studying Web Programming.
Average grade: 82
```

### Requirements

- Use an object.
- Use an array.
- Create at least one function.
- Do not calculate the average manually.

### Bonus

Add a method to the object:

```js
introduce()
```

that prints the student's name and course.

---

# Lecture 3 — HTML5, Forms & HTTP Introduction

## Task: Simple Login Form

Create an HTML5 login form containing:

- Username
- Password
- Email
- Submit button

Use appropriate HTML5 input types.

### Requirements

- Use `<form>`.
- Use `<label>`.
- Use `required` where appropriate.
- Use `type="email"` for the email.
- Use `type="password"` for the password.
- Give the form a sensible `action` and `method`.

Example:

```html
<form method="POST" action="/login">
```

### Questions

After creating the form, answer:

1. What is the difference between `GET` and `POST`?
2. What does the `action` attribute do?
3. What does the browser send when the form is submitted?

### Bonus

Add HTML validation so the password must contain at least 8 characters.

---

# Lecture 4 — JavaScript + HTML

## Task: Interactive Counter

Create a page containing:

```text
Counter: 0

[-] [+] [Reset]
```

### Requirements

- Clicking `+` increases the counter.
- Clicking `-` decreases the counter.
- Clicking `Reset` sets it back to `0`.
- The number displayed on the page must update immediately.

### Restrictions

Do not reload the page.

### Goal

Practice connecting JavaScript logic with HTML elements.

### Bonus

Prevent the counter from going below `0`.

---

# Lecture 5 — DOM, Events & Basic Fetch

## Task: Random User Button

Create a page with:

```text
[ Get User ]

Name:
Email:
```

When the user clicks **Get User**, use `fetch()` to request a random user from:

```text
https://randomuser.me/api/
```

Display the user's:

- First name
- Last name
- Email

### Requirements

- Use `addEventListener()`.
- Use `fetch()`.
- Modify the DOM with JavaScript.
- Do not reload the page.

### Bonus

Display the user's profile picture as well.

---

# Lecture 6 — Asynchronous JavaScript, Promises & Fetch

## Task: Loading State

Improve the previous random-user application.

When the user clicks the button:

1. Display:

```text
Loading...
```

2. Fetch the user.
3. Display the result when the request finishes.
4. Display an error message if the request fails.

### Requirements

Use:

```js
async function
```

and:

```js
await
```

You should also use:

```js
try {
    // request
} catch (error) {
    // error handling
}
```

### Bonus

Disable the button while the request is running and enable it again afterwards.

---

# Lecture 7 — Node.js Server Programming

## Task: Mini HTTP Server

Create a Node.js HTTP server using the built-in `http` module.

The server should respond differently depending on the URL.

### Routes

```text
/          → "Welcome!"
/about     → "This is the about page."
/contact   → "Contact us!"
```

For any unknown URL, return:

```text
404 - Not Found
```

### Requirements

- Use Node.js.
- Use the `http` module.
- Check the request URL.
- Return different responses.
- Use the correct HTTP status code for a missing page.

### Bonus

Add:

```text
/time
```

which returns the current server time.

---

# Lecture 8 — Web Services & Web APIs

## Task: Build a Small JSON API

Extend your Node.js server from Lecture 7.

Create an API endpoint:

```text
/api/students
```

It should return JSON containing at least 3 students.

Example structure:

```json
[
    {
        "id": 1,
        "name": "Alice",
        "course": "Web Programming"
    },
    {
        "id": 2,
        "name": "Bob",
        "course": "Computer Science"
    }
]
```

### Requirements

- Return JSON.
- Set the correct `Content-Type`.
- Use HTTP status `200`.
- Make the endpoint accessible with a browser or `curl`.

### Bonus

Create:

```text
/api/students/1
```

which returns only the student with ID `1`.

Return `404` if the student does not exist.

---

# Lecture 9 — Networks & Internet Protocol Stack

## Task: Follow a Web Request

Pick a website you use regularly.

For example:

```text
https://example.com
```

Write down what happens when you enter the URL into your browser.

Try to explain the request using these layers:

```text
Application
Transport
Internet
Link
```

### Questions

Answer briefly:

1. What protocol is used by the browser?
2. What does DNS do?
3. What does TCP do?
4. What does IP do?
5. What is the purpose of Ethernet/Wi-Fi?
6. Why are there multiple layers instead of one giant protocol?

### Practical

Run:

```bash
ping example.com
```

and:

```bash
nslookup example.com
```

or:

```bash
dig example.com
```

Write down one interesting thing you observe.

---

# Lecture 10 — Application Layer Protocols

## Task: Explore HTTP with curl

Use `curl` to inspect a website.

Run:

```bash
curl -I https://example.com
```

Look at the HTTP response headers.

### Find

Identify:

- HTTP status code
- `Content-Type`
- `Server`
- `Date`
- Any other interesting header

Then try:

```bash
curl -v https://example.com
```

### Questions

Explain:

1. What is an HTTP request?
2. What is an HTTP response?
3. What does status code `200` mean?
4. What does `404` mean?
5. What does `500` mean?
6. What is the purpose of HTTP headers?

### Bonus

Find an example of a redirect and identify the `Location` header.

---

# Lecture 11 — Transport Layer & Reliable Communication

## Task: TCP vs UDP

Create a small comparison table between TCP and UDP.

Compare:

| Feature | TCP | UDP |
|---|---|---|
| Connection-oriented | | |
| Reliable delivery | | |
| Ordering | | |
| Speed/overhead | | |
| Typical use cases | | |

Then answer:

### Scenario A

You are downloading a file.

Would you prefer TCP or UDP?

Explain why.

### Scenario B

You are playing an online multiplayer game.

Would you prefer TCP or UDP?

Explain why.

### Scenario C

You are making a DNS request.

Which transport protocol is commonly used?

### Bonus

Explain what could happen if UDP packets arrive:

```text
Packet 1
Packet 3
Packet 2
```

instead of:

```text
Packet 1
Packet 2
Packet 3
```

---

# Lecture 12 — TCP & Socket Programming

## Task: TCP Chat

Create a very small TCP client/server program in Node.js.

### Server

The server should:

- Listen on a port such as `3000`.
- Accept a TCP connection.
- Print when a client connects.
- Print messages received from the client.
- Send a response back.

### Client

The client should:

- Connect to the server.
- Send:

```text
Hello server!
```

- Print the server's response.

Use Node.js's:

```js
net
```

module.

### Expected flow

```text
Client                    Server
   |                         |
   | ---- Hello server ----> |
   |                         |
   | <---- Hello client ---- |
   |                         |
```

### Bonus

Make the server respond to every message:

```text
You said: <message>
```

---

# Lecture 13 — Network Security, TLS & HTTPS

## Task: HTTP vs HTTPS Investigation

Use:

```bash
curl -I https://example.com
```

and inspect the connection.

Then run:

```bash
openssl s_client -connect example.com:443
```

Look at the certificate information.

### Find

Identify:

- Certificate subject
- Certificate issuer
- Validity dates
- TLS version
- Certificate expiration date

### Questions

Answer:

1. What problem does TLS solve?
2. Why is HTTPS safer than HTTP?
3. What is a certificate?
4. Who signs a certificate?
5. What happens if a certificate is expired?
6. Why should passwords not be sent over plain HTTP?

### Final challenge

Explain this process in your own words:

```text
Browser
   ↓
HTTPS
   ↓
TLS handshake
   ↓
Encrypted connection
   ↓
HTTP request
   ↓
Web server
```

---

# Optional Final Challenge

After completing all 13 tasks, combine several concepts into one mini project.

## Mini Project: Student Web App

Create a small application where:

```text
Browser
   ↓
HTML + JavaScript
   ↓
fetch()
   ↓
Node.js API
   ↓
JSON
```

The application should:

- Display a list of students.
- Get the students from your Node.js API.
- Add a new student.
- Display the student's average grade.
- Handle loading and errors.

### Suggested API

```text
GET  /api/students
GET  /api/students/:id
POST /api/students
```

This is optional and should take longer than the individual exercises.
