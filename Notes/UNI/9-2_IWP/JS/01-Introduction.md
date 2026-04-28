# What is JavaScript
## Background

## Javascript is weird
ASCII Table
![[Pasted image 20260421121409.png]]
## Node.js

## Before starting
before an node.js enviroment can be setup to dependencies needs to be downloaded and installed. First we need node it self. I can be downloaded with your AUR or on the official page. To handle all the packages we download we need npm (Node Package Manager) this can be downloaded an installed the same way as node (official page or using AUR).
Then go to your terminal and check if its downloaded propperly. Run:
```bash
npm -v
node -v
```
This should then display the current version downloaded and installed.

# Setup a server
With the help of simple Node.js modules, we can set up a very basic server.
We start by importing built-in modules from Node:
- `node:http` → used to create the server
- `node:fs/promises` → lets us read files asynchronously
- `node:path` → helps safely handle file paths
- `node:url` → used to resolve the current directory when using ES modules
```js
import { createServer } from 'node:http';
import { readFile } from 'node:fs/promises';
import { join, extname } from 'node:path';
import { fileURLToPath } from 'node:url';
```

Since ES modules don’t have `__dirname` by default, we recreate it using:
```js
const __dirname = fileURLToPath(new URL('.', import.meta.url)); 
```

Next, we define a simple object to map file extensions to MIME types.  
This ensures the browser knows how to interpret the file (HTML, CSS, JS, etc.):
```js
const mimeTypes = {
  '.html': 'text/html',
  '.js': 'text/javascript',
  '.css': 'text/css',
};
```

Then we create the server:
```js
const server = createServer(async (req, res) => {
```

Inside the request handler:

1. **Determine which file to serve**
    - If the user visits `/`, we serve `index.html`
    - Otherwise, we use the requested URL directly
```js
let filePath = req.url === '/' ? '/index.html' : req.url; 
```
2. **Build the full file path**
	- We join the current directory with our project folder and requested file
```js
const fullPath = join(__dirname, 'public', filePath);
```

3. **Detect file type**
	- Extract the file extension and match it to a MIME type
```js
const content = await readFile(fullPath);  
res.writeHead(200, { 'Content-Type': contentType });  
res.end(content);
```

4. **Read and return the file**
	- If the file exists, we send it back with a `200 OK` status
```js
const content = await readFile(fullPath);  
res.writeHead(200, { 'Content-Type': contentType });  
res.end(content);
```

5. **Handle errors**
	- If the file doesn’t exist, we return a `404 Not Found`
```js
} catch (error) {  
	res.writeHead(404, { 'Content-Type': 'text/plain' });  
	res.end('404 Not Found');  
}
```
Finally, we start the server on a specific IP and port:
```js
server.listen(3000, '127.0.0.1', () => {
  console.log('listening on 127.0.0.1:3000');
});
```


Full version:
```js
import { createServer } from 'node:http';
import { readFile } from 'node:fs/promises';
import { join, extname } from 'node:path';
import { fileURLToPath } from 'node:url';

const __dirname = fileURLToPath(new URL('.', import.meta.url));

const mimeTypes = {
  '.html': 'text/html',
  '.js': 'text/javascript',
  '.css': 'text/css',
};

const server = createServer(async (req, res) => {
  try {
    let filePath = req.url === '/' ? '/index.html' : req.url;
    const fullPath = join(__dirname, 'public', filePath);
    const ext = extname(filePath);
    const contentType = mimeTypes[ext] || 'text/plain';

    const content = await readFile(fullPath);
    res.writeHead(200, { 'Content-Type': contentType });
    res.end(content);
  } catch (error) {
    res.writeHead(404, { 'Content-Type': 'text/plain' });
    res.end('404 Not Found');
  }
});

server.listen(3000, '127.0.0.1', () => {
  console.log('listening on 127.0.0.1:3000');
});
```

# Folder Structure
A good way to structure a node enviroment is with the 3 layered approach. This uses routes an middleware functionallities. This gives a great structure for what everything needs to do.
```
Main/
├── config/         # App configurations (DB, keys)
├── controllers/    # Handles requests, calls services, sends responses
├── services/       # Core business logic
├── public/         # displays the static files (HTML, CSS, JS)
├── repositories/   # Database interactions (CRUD)
├── models/         # Database schemas/data structures
├── routes/         # API endpoint definitions
├── middlewares/    # Express middlewares (auth, validation)
├── utils/          # Reusable helper functions
└── app.ts          # Express app initialization
```
![[Pasted image 20260421163500.png]]
## Example : Restaurant 
If you think of an restaurant there are a lot of steps between you (Client) and you getting your food.
****
a way to look at it using the idea of the Threeway Approach also known by Layered-architecture is like this:

**Client**              -> You that wants your food
**Middleware**    -> The Host, The guy who checks if you has a resevation or if you can enter.
**Controller**       -> The waiter, He takes your order and gives you the food.
**Service**           -> The kitchen / chef, Its where the food gets developed so you can eat
**Model**             -> The kitchen boy, the guy that gets all the ingredients for the chef
**DB**                   -> The storage, Where all the ingredients are stored 

****
The **Middleware** takes everything from *Authorization*, *authentication*, *logging*, *validation* and so on. While the **Controller** is more like the bridge between the *HTTP communication* and the *application logic*. Then the real *logic* happens in the **Service** layer this is where all *functions* is located. At last the *data handling* is happening in the **Model** layer, this ask the Database for what is needed and nothing else. The **DB** layer is the **database** layer. This is where the *connection to the database is established*.

# Frameworks
Backend:
	Express
	Next.js
	[See more](https://www.geeksforgeeks.org/blogs/best-backend-javascript-frameworks/)
Frontend:
	Vue
	React
	Angular
	Svelte
	[See more](https://www.geeksforgeeks.org/blogs/best-frontend-javascript-frameworks/)