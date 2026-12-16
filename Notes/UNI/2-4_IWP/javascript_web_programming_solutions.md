# JavaScript & Web Programming - Solutions

---

# Lecture 1 - Personal Web Page

## Solution

### `index.html`

```html
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <title>My Page</title>
</head>
<body>

    <h1>Lukas</h1>

    <p>I am learning web programming.</p>

    <h2>My interests</h2>

    <ul>
        <li>Programming</li>
        <li>Networking</li>
        <li>Gaming</li>
    </ul>

    <button id="messageButton">Show message</button>

    <script src="script.js"></script>
</body>
</html>
```

### `script.js`

```js
const button = document.getElementById("messageButton");

button.addEventListener("click", () => {
    alert("Hello, my name is Lukas!");
});
```

### Bonus

```js
document.getElementById("backgroundButton").addEventListener("click", () => {
    document.body.style.backgroundColor = "lightblue";
});
```

---

# Lecture 2 - Student Object

## Solution

```js
const student = {
    name: "Lukas",
    age: 23,
    course: "Web Programming",
    grades: [80, 90, 75],

    introduce() {
        console.log(
            `${this.name} is studying ${this.course}.`
        );
    }
};

function getAverageGrade(student) {
    const sum = student.grades.reduce(
        (total, grade) => total + grade,
        0
    );

    return sum / student.grades.length;
}

student.introduce();

console.log(
    `Average grade: ${getAverageGrade(student)}`
);
```

### Important concepts

```js
student.name
student.grades
student.introduce()
```

are examples of accessing properties and methods on an object.

---

# Lecture 3 - Login Form

## Solution

```html
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <title>Login</title>
</head>
<body>

    <h1>Login</h1>

    <form method="POST" action="/login">

        <label for="username">Username:</label>
        <input
            type="text"
            id="username"
            name="username"
            required
        >

        <br>

        <label for="email">Email:</label>
        <input
            type="email"
            id="email"
            name="email"
            required
        >

        <br>

        <label for="password">Password:</label>
        <input
            type="password"
            id="password"
            name="password"
            minlength="8"
            required
        >

        <br>

        <button type="submit">Login</button>

    </form>

</body>
</html>
```

### Answers

**1. GET vs POST**

`GET` normally sends data as part of the URL/query string. `POST` sends data in the request body.

**2. `action`**

It specifies where the form data should be sent.

**3. What happens when submitted?**

The browser creates an HTTP request containing the form data and sends it to the URL specified by `action`.

---

# Lecture 4 - Interactive Counter

## Solution

### HTML

```html
<h1>Counter: <span id="counter">0</span></h1>

<button id="minus">-</button>
<button id="plus">+</button>
<button id="reset">Reset</button>

<script src="script.js"></script>
```

### JavaScript

```js
let count = 0;

const counter = document.getElementById("counter");

document.getElementById("plus").addEventListener("click", () => {
    count++;
    counter.textContent = count;
});

document.getElementById("minus").addEventListener("click", () => {
    if (count > 0) {
        count--;
        counter.textContent = count;
    }
});

document.getElementById("reset").addEventListener("click", () => {
    count = 0;
    counter.textContent = count;
});
```

The important part is that the JavaScript variable stores the state while the DOM displays it.

---

# Lecture 5 - Random User with Fetch

## Solution

```html
<button id="getUser">Get User</button>

<p>Name: <span id="name"></span></p>
<p>Email: <span id="email"></span></p>

<script src="script.js"></script>
```

```js
const button = document.getElementById("getUser");

button.addEventListener("click", () => {
    fetch("https://randomuser.me/api/")
        .then(response => response.json())
        .then(data => {
            const user = data.results[0];

            document.getElementById("name").textContent =
                `${user.name.first} ${user.name.last}`;

            document.getElementById("email").textContent =
                user.email;
        });
});
```

### Bonus

Add:

```html
<img id="picture" alt="User picture">
```

and:

```js
document.getElementById("picture").src =
    user.picture.large;
```

---

# Lecture 6 - Async/Await & Error Handling

## Solution

```html
<button id="getUser">Get User</button>

<p id="status"></p>
<p>Name: <span id="name"></span></p>
<p>Email: <span id="email"></span></p>

<script src="script.js"></script>
```

```js
const button = document.getElementById("getUser");
const status = document.getElementById("status");

async function getUser() {
    status.textContent = "Loading...";
    button.disabled = true;

    try {
        const response = await fetch(
            "https://randomuser.me/api/"
        );

        if (!response.ok) {
            throw new Error("Request failed");
        }

        const data = await response.json();
        const user = data.results[0];

        document.getElementById("name").textContent =
            `${user.name.first} ${user.name.last}`;

        document.getElementById("email").textContent =
            user.email;

        status.textContent = "Done!";
    } catch (error) {
        status.textContent = "Could not load user.";
        console.error(error);
    } finally {
        button.disabled = false;
    }
}

button.addEventListener("click", getUser);
```

### Important

`await` pauses the async function until the Promise settles.

`try/catch` allows us to handle errors.

`finally` runs whether the request succeeds or fails.

---

# Lecture 7 - Node.js HTTP Server

## Solution

Create `server.js`:

```js
const http = require("http");

const server = http.createServer((req, res) => {
    if (req.url === "/") {
        res.writeHead(200, {
            "Content-Type": "text/plain"
        });

        res.end("Welcome!");
    }

    else if (req.url === "/about") {
        res.writeHead(200, {
            "Content-Type": "text/plain"
        });

        res.end("This is the about page.");
    }

    else if (req.url === "/contact") {
        res.writeHead(200, {
            "Content-Type": "text/plain"
        });

        res.end("Contact us!");
    }

    else {
        res.writeHead(404, {
            "Content-Type": "text/plain"
        });

        res.end("404 - Not Found");
    }
});

server.listen(3000, () => {
    console.log("Server running on http://localhost:3000");
});
```

Run:

```bash
node server.js
```

Then visit:

```text
http://localhost:3000/
http://localhost:3000/about
http://localhost:3000/contact
```

---

# Lecture 8 - JSON Web API

## Solution

```js
const http = require("http");

const students = [
    {
        id: 1,
        name: "Alice",
        course: "Web Programming"
    },
    {
        id: 2,
        name: "Bob",
        course: "Computer Science"
    },
    {
        id: 3,
        name: "Charlie",
        course: "Software Engineering"
    }
];

const server = http.createServer((req, res) => {

    if (req.url === "/api/students") {

        res.writeHead(200, {
            "Content-Type": "application/json"
        });

        res.end(JSON.stringify(students));

        return;
    }

    const match = req.url.match(/^\/api\/students\/(\d+)$/);

    if (match) {
        const id = Number(match[1]);

        const student = students.find(
            student => student.id === id
        );

        if (!student) {
            res.writeHead(404, {
                "Content-Type": "application/json"
            });

            res.end(JSON.stringify({
                error: "Student not found"
            }));

            return;
        }

        res.writeHead(200, {
            "Content-Type": "application/json"
        });

        res.end(JSON.stringify(student));

        return;
    }

    res.writeHead(404, {
        "Content-Type": "application/json"
    });

    res.end(JSON.stringify({
        error: "Not found"
    }));
});

server.listen(3000, () => {
    console.log("API running on port 3000");
});
```

Try:

```bash
curl http://localhost:3000/api/students
```

and:

```bash
curl http://localhost:3000/api/students/1
```

---

# Lecture 9 - Networks & Protocol Stack

## Example Answer

When I enter:

```text
https://example.com
```

the browser first needs to find the server's IP address.

DNS translates:

```text
example.com
```

into an IP address.

The browser then communicates with the server using HTTPS.

A simplified protocol stack is:

```text
Application → HTTP/HTTPS
Transport   → TCP
Internet    → IP
Link        → Ethernet/Wi-Fi
```

### `ping`

```bash
ping example.com
```

This tests whether the host can be reached using ICMP and reports round-trip time.

### `nslookup`

```bash
nslookup example.com
```

This asks DNS for information about the domain.

### Why layers?

Each layer has a specific responsibility. This makes network protocols easier to design, replace, debug, and understand.

---

# Lecture 10 - HTTP with curl

## Solution

Run:

```bash
curl -I https://example.com
```

A response might contain:

```text
HTTP/2 200
content-type: text/html
server: ...
date: ...
```

### What the important parts mean

**200**

The request succeeded.

**404**

The requested resource was not found.

**500**

The server encountered an internal error.

**Content-Type**

Tells the client what kind of data is being returned.

For example:

```text
text/html
application/json
image/png
```

**Server**

Can identify information about the server software.

### Verbose mode

```bash
curl -v https://example.com
```

This shows details about the request and connection.

---

# Lecture 11 - TCP vs UDP

## Solution

| Feature | TCP | UDP |
|---|---|---|
| Connection-oriented | Yes | No |
| Reliable delivery | Yes | No |
| Ordering | Yes | No |
| Overhead | Higher | Lower |
| Typical use | HTTP, file transfers | DNS, games, streaming |

### Scenario A - Downloading a file

**TCP**

A file needs to arrive correctly. Missing or incorrectly ordered data would corrupt the file.

### Scenario B - Multiplayer game

**UDP**

Games can often tolerate losing an occasional packet. Low latency can be more important than retransmitting old information.

### Scenario C - DNS

DNS commonly uses **UDP**, especially for normal small queries. TCP is also used in situations where UDP is insufficient or for certain DNS operations.

### Out-of-order UDP packets

UDP does not guarantee ordering.

If the receiver gets:

```text
1
3
2
```

the application has to decide what to do. It could ignore packet 3 until packet 2 arrives, reorder the packets, or simply discard the old/out-of-order information.

---

# Lecture 12 - TCP Socket Programming

## Server

Create `server.js`:

```js
const net = require("net");

const server = net.createServer(socket => {
    console.log("Client connected");

    socket.on("data", data => {
        const message = data.toString().trim();

        console.log("Client:", message);

        socket.write(`You said: ${message}`);
    });

    socket.on("end", () => {
        console.log("Client disconnected");
    });
});

server.listen(3000, () => {
    console.log("TCP server listening on port 3000");
});
```

## Client

Create `client.js`:

```js
const net = require("net");

const client = net.createConnection({
    host: "localhost",
    port: 3000
}, () => {

    console.log("Connected to server");

    client.write("Hello server!");
});

client.on("data", data => {
    console.log("Server:", data.toString());

    client.end();
});

client.on("end", () => {
    console.log("Disconnected");
});
```

Run the server:

```bash
node server.js
```

In another terminal:

```bash
node client.js
```

Expected output:

```text
Connected to server
Server: You said: Hello server!
```

Server:

```text
Client connected
Client: Hello server!
```

---

# Lecture 13 - TLS & HTTPS

## Solution

Run:

```bash
curl -I https://example.com
```

Then:

```bash
openssl s_client -connect example.com:443
```

The exact certificate information will depend on the website and may change over time.

You should be able to find information such as:

```text
Subject
Issuer
Validity
TLS version
```

### 1. What problem does TLS solve?

TLS provides encryption and helps provide authentication and integrity for communication between a client and server.

### 2. Why HTTPS is safer than HTTP

HTTP sends application data without TLS encryption.

HTTPS uses HTTP over TLS, protecting the connection from passive network observers and helping detect tampering.

### 3. What is a certificate?

A certificate binds a domain identity to a public key and contains information used during TLS authentication.

### 4. Who signs a certificate?

Usually a trusted Certificate Authority (CA).

### 5. Expired certificate

A browser will normally warn the user because the certificate can no longer be trusted based on its validity period.

### 6. Passwords over HTTP

A plain HTTP connection does not provide TLS encryption. Someone able to observe the network traffic may be able to read sensitive information.

### Simplified HTTPS flow

```text
Browser
   |
   | TLS handshake
   v
Server
   |
   | Secure encrypted connection
   v
HTTP request
   |
   v
Web server
```

TLS establishes the secure connection first. HTTP data is then transmitted through that protected connection.

---

# Optional Final Challenge - Student Web App

## Example Structure

```text
student-app/
├── server.js
└── public/
    ├── index.html
    └── app.js
```

## `server.js`

```js
const http = require("http");

let students = [
    {
        id: 1,
        name: "Alice",
        grades: [80, 90, 70]
    },
    {
        id: 2,
        name: "Bob",
        grades: [60, 75, 85]
    }
];

const server = http.createServer((req, res) => {

    if (req.method === "GET" && req.url === "/api/students") {

        res.writeHead(200, {
            "Content-Type": "application/json"
        });

        res.end(JSON.stringify(students));
        return;
    }

    if (req.method === "GET" && req.url.startsWith("/api/students/")) {

        const id = Number(
            req.url.split("/").pop()
        );

        const student = students.find(
            student => student.id === id
        );

        if (!student) {
            res.writeHead(404);
            res.end("Student not found");
            return;
        }

        res.writeHead(200, {
            "Content-Type": "application/json"
        });

        res.end(JSON.stringify(student));
        return;
    }

    res.writeHead(404);
    res.end("Not found");
});

server.listen(3000, () => {
    console.log("Server running on port 3000");
});
```

## `public/index.html`

```html
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <title>Students</title>
</head>
<body>

    <h1>Students</h1>

    <button id="load">Load students</button>

    <ul id="students"></ul>

    <script src="app.js"></script>

</body>
</html>
```

## `public/app.js`

```js
const button = document.getElementById("load");
const list = document.getElementById("students");

button.addEventListener("click", async () => {

    list.textContent = "Loading...";

    try {
        const response = await fetch("/api/students");

        if (!response.ok) {
            throw new Error("Request failed");
        }

        const students = await response.json();

        list.textContent = "";

        for (const student of students) {
            const average =
                student.grades.reduce(
                    (sum, grade) => sum + grade,
                    0
                ) / student.grades.length;

            const item = document.createElement("li");

            item.textContent =
                `${student.name} - Average: ${average}`;

            list.appendChild(item);
        }

    } catch (error) {
        list.textContent = "Could not load students.";
        console.error(error);
    }
});
```

> The final challenge is intentionally incomplete compared with the requirements. Adding `POST`, serving the HTML files from Node.js, and building the add-student form are good exercises to complete yourself.
