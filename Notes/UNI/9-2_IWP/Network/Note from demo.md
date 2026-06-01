![[Pasted image 20260526210457.png]]

# TCP Sliding Window (byte-oriented) — Walkthrough for Q3.2.1–Q3.2.7

We have a TCP exchange between **A (sender)** and **B (receiver)**.

## Given (from the statement/figure)

- Initial values (both sides):
  - **A:** `base = 2000`, `nextseqnum = 2000`
  - **B:** `base = 2000`, `nextseqnum = 2000` (for the receive side, “next expected byte” is the key idea)
- Window size (advertised/used in the drawing): **1300 bytes**
- A sends **two** data segments, each of **size = 300 bytes**
- The **second** data segment is **lost**
- B ACKs what it received, but the **ACK is lost**
- **No timeout happens**
- A sends **one more** new data segment of **size = 300 bytes**

## Key rules you need

### 1) TCP sequence numbers count **bytes**
If a segment has:
- `Seq = X`
- `size = L`

then it covers bytes:
- `X` through `X + L - 1`

and the next byte after it is:
- `X + L`

### 2) Sender variables
- `base` = sequence number of the **oldest unACKed byte**
- `nextseqnum` = sequence number to use for the **next new segment**
- When A **sends** `L` bytes starting at `nextseqnum`, then:
  - `nextseqnum := nextseqnum + L`
- If an ACK is **lost**, sender does **not** advance `base`.

### 3) Receiver ACK rule (cumulative ACK)
Receiver sends:
- `ACK = (next expected byte)`

If receiver got bytes up to `2299`, it sends `ACK = 2300`.

If a segment arrives **out of order**, TCP typically:
- keeps sending **duplicate ACK** for the last in-order byte + 1
- does **not** advance its base/expected value.

---

# Step-by-step answers

## Q 3.2.1: Sequence number **R** of the second segment sent by A

First segment: `Seq = 2000`, `size = 300`  
So it covers bytes `2000..2299`.

Therefore the **second** segment must start at the next byte:

- **R = 2000 + 300 = 2300**

✅ **R = 2300**

---

## Q 3.2.2: After A sent the two segments, what is A’s `nextseqnum` **S**?

A started with `nextseqnum = 2000`.

After sending 1st segment (300 bytes):
- `nextseqnum = 2000 + 300 = 2300`

After sending 2nd segment (300 bytes):
- `nextseqnum = 2300 + 300 = 2600`

✅ **S = 2600**

---

## Q 3.2.3: After B received the first segment, but the second got lost, what are B’s Base **T** and `nextseqnum` **U**?

B receives the first segment `2000..2299` in order.

So B’s next expected byte becomes:
- `2000 + 300 = 2300`

B did **not** receive the second segment (starting at 2300), so it still expects 2300.

Thus:
- **T (base / next expected) = 2300**
- **U (nextseqnum in the picture, i.e., next expected) = 2300**

✅ **T = 2300**  
✅ **U = 2300**

---

## Q 3.2.4: Value **V** of the ACK field B sends

ACK = next expected byte.

B has bytes through 2299, expects 2300 next:

✅ **V = 2300**

---

## Q 3.2.5: No timeout happens. A sends a new segment. What is Seq **W**?

Important: A’s ACK from B got **lost**.  
So A still believes nothing has been ACKed:
- A’s `base` stays at **2000**
- A’s `nextseqnum` is **2600** (from Q3.2.2)

“No timeout happens” ⇒ A does **not** retransmit; it sends **new** data starting at `nextseqnum`.

✅ **W = 2600**

---

## Q 3.2.6: What are A’s Base **X** and `nextseqnum` **Y** after A sent another segment?

A still did not receive any ACK (it was lost), so:
- `base` remains the oldest unACKed byte: **2000**
- A sends 300 bytes starting at 2600, so `nextseqnum` advances:
  - `nextseqnum = 2600 + 300 = 2900`

✅ **X = 2000**  
✅ **Y = 2900**

---

## Q 3.2.7: B received the unexpected segment from A. What is B’s Base **Z**?

B was expecting **2300** next (because segment `2300..2599` was lost).

Now B receives a segment starting at **2600** (from Q3.2.5). That is **out of order** (gap: missing `2300..2599`).

So B still cannot advance its in-order base/expected byte. It remains:

✅ **Z = 2300**

---

# Final numeric results

- **R = 2300**
- **S = 2600**
- **T = 2300**
- **U = 2300**
- **V = 2300**
- **W = 2600**
- **X = 2000**
- **Y = 2900**
- **Z = 2300**




----
At the server app.js, **expand the server’s API** to handle requests to receive new orders. 

It should support the specified HTTP method and resource name with the coffee recipe supplied in as JSON. 

The request processing must call the specified functions to 1) validate the client inputs, and then 2) based on the validated data, process the order (insert in database and generate the result object). Show only changed/added code, including where the change is made.

![[Pasted image 20260526210655.png]]



![[Pasted image 20260526211109.png]]
HERE b), c), d) is correct

![[Pasted image 20260526211155.png]]
HERE b), c), d) is correct





| Activity                                                     | Layer       |
| ------------------------------------------------------------ | ----------- |
| Performing iterative DNS lookups                             | Application |
| Determine the route of a datagram                            | Network     |
| Adding link-layer header to a datagram                       | Data Link   |
| Forwarding an IP Packet                                      | Network     |
| Sending data on a stream-oriented socket                     | Application |
| Send data-frames from a router to its neighbor               | Data Link   |
| Moving bits on twisted copper wires                          | Physical    |
| Decrypting a password                                        | Application |
| Performing flow-control in the transmission control protocol | Transport   |
| Multiplexing data from different sockets                     | Trasport    |






What are Base Q and “nextseqnum” R of A’s window, after A sent the three segments to B?
200
2400


What are Base S and “nextseqnum” T of B’s window, after B received two segments, before sending the cumulative ACK to A?
