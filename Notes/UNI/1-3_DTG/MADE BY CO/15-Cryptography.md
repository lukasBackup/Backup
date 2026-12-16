

> [!note] Chapter Overview
> Cryptography is the science of secure communication in the presence of adversaries.  It uses number theory, modular arithmetic, and probability to ensure confidentiality, integrity, and authentication.

## Cryptography Fundamentals

### Basic Terminology

> [!definition] Cryptography Terms
> - **Plaintext**:  The original message (P)
> - **Ciphertext**: The encrypted message (C)
> - **Encryption**: Converting plaintext to ciphertext
> - **Decryption**: Converting ciphertext back to plaintext
> - **Key**: Secret information used in encryption/decryption
> - **Cipher**: An algorithm for encryption/decryption
> - **Cryptanalysis**: The study of breaking cryptographic systems

> [!definition] Cryptographic Goals
> - **Confidentiality**: Only authorized parties can read the message
> - **Integrity**: Message hasn't been altered
> - **Authentication**: Verify sender's identity
> - **Non-repudiation**: Sender can't deny sending the message

### Kerckhoffs's Principle

> [!theorem] Kerckhoffs's Principle
> A cryptosystem should be secure even if everything about the system, except the key, is public knowledge. 
> 
> **"The security should rely only on the secrecy of the key, not the algorithm."**

## Classical Ciphers

### Shift Cipher (Caesar Cipher)

> [!definition] Shift Cipher
> Each letter is shifted by a fixed amount in the alphabet.
> 
> **Encryption:** C = (P + k) mod 26
> **Decryption:** P = (C - k) mod 26
> 
> where k is the key (shift amount)

> [!example] Caesar Cipher Example
> **Key:** k = 3 (Caesar's original shift)
> **Plaintext:** HELLO
> 
> H → K (7 + 3 = 10)
> E → H (4 + 3 = 7)
> L → O (11 + 3 = 14)
> L → O
> O → R (14 + 3 = 17)
> 
> **Ciphertext:** KHOOR

**Keyspace:** Only 26 possible keys (very weak!)

**Breaking:** Try all 26 possibilities (brute force)

### Affine Cipher

> [!definition] Affine Cipher
> **Encryption:** C = (aP + b) mod 26
> **Decryption:** P = a⁻¹(C - b) mod 26
> 
> where a and b are keys, and gcd(a, 26) = 1

> [!example] Affine Cipher Example
> **Keys:** a = 5, b = 8
> **Plaintext:** MATH → (12, 0, 19, 7)
> 
> M:  (5·12 + 8) mod 26 = 68 mod 26 = 16 → Q
> A: (5·0 + 8) mod 26 = 8 → I
> T: (5·19 + 8) mod 26 = 103 mod 26 = 25 → Z
> H: (5·7 + 8) mod 26 = 43 mod 26 = 17 → R
> 
> **Ciphertext:** QIZR
> 
> **Decryption:** Need a⁻¹ mod 26
> 5⁻¹ mod 26 = 21 (since 5·21 = 105 ≡ 1 mod 26)
> 
> Q: 21(16-8) mod 26 = 21·8 mod 26 = 168 mod 26 = 12 → M ✓

**Keyspace:** φ(26) · 26 = 12 · 26 = 312 keys (still weak!)

### Vigenère Cipher

> [!definition] Vigenère Cipher
> Uses a keyword to determine multiple shift amounts (polyalphabetic).
> 
> **Encryption:** Cᵢ = (Pᵢ + Kᵢ mod ℓ) mod 26
> 
> where K is the keyword of length ℓ, repeated as needed

> [!example] Vigenère Example
> **Keyword:** KEY → (10, 4, 24)
> **Plaintext:** ATTACKATDAWN
> 
> ```
> Plaintext:  A T T A C K A T D A W N
> Key:        K E Y K E Y K E Y K E Y
> Shifts:    10 4 24 10 4 24 10 4 24 10 4 24
> Ciphertext: K X R K G I K X B K A L
> ```
> 
> A + K:  (0 + 10) mod 26 = 10 → K
> T + E: (19 + 4) mod 26 = 23 → X
> T + Y: (19 + 24) mod 26 = 43 mod 26 = 17 → R
> etc.

**Security:** Much stronger than shift cipher, but vulnerable to frequency analysis with long messages.

**Breaking:** Kasiski examination, index of coincidence

## Modern Cryptography

### Symmetric vs Asymmetric

> [!definition] Symmetric Key Cryptography
> Same key used for encryption and decryption. 
> 
> **Pros:** Fast, efficient
> **Cons:** Key distribution problem (how to share key securely?)
> 
> **Examples:** AES, DES, 3DES

> [!definition] Asymmetric (Public Key) Cryptography
> Two keys: public key for encryption, private key for decryption. 
> 
> **Pros:** Solves key distribution, enables digital signatures
> **Cons:** Slower than symmetric
> 
> **Examples:** RSA, ECC (Elliptic Curve)

## RSA Cryptosystem

> [!definition] RSA Algorithm
> **Key Generation:**
> 1. Choose two large primes p and q
> 2.  Compute n = p · q
> 3. Compute φ(n) = (p-1)(q-1)
> 4. Choose e with gcd(e, φ(n)) = 1 (typically e = 65537)
> 5. Compute d = e⁻¹ mod φ(n)
> 
> **Public key:** (n, e)
> **Private key:** (n, d)
> 
> **Encryption:** C = P^e mod n
> **Decryption:** P = C^d mod n

> [!example] RSA Example (Small Numbers)
> **Key Generation:**
> 6. Choose p = 61, q = 53
> 7. n = 61 · 53 = 3233
> 8. φ(n) = 60 · 52 = 3120
> 9. Choose e = 17 (gcd(17, 3120) = 1)
> 10. Find d:  17d ≡ 1 (mod 3120)
>    Using Extended Euclidean Algorithm: d = 2753
> 
> **Public key:** (3233, 17)
> **Private key:** (3233, 2753)
> 
> **Encrypt M = 123:**
> C = 123¹⁷ mod 3233
>   = 855 (using fast exponentiation)
> 
> **Decrypt C = 855:**
> P = 855²⁷⁵³ mod 3233
>   = 123 ✓

### Why RSA Works

> [!theorem] RSA Correctness
> If C = P^e mod n and P = C^d mod n where ed ≡ 1 (mod φ(n)), then decryption recovers plaintext.
> 
> **Proof sketch:**
> C^d ≡ (P^e)^d ≡ P^(ed) (mod n)
> 
> Since ed ≡ 1 (mod φ(n)), we have ed = 1 + kφ(n) for some k.
> 
> P^(ed) = P^(1+kφ(n)) = P · (P^(φ(n)))^k
> 
> By Euler's Theorem: P^(φ(n)) ≡ 1 (mod n) if gcd(P,n) = 1
> 
> So P^(ed) ≡ P · 1^k ≡ P (mod n) ✓

### RSA Security

> [!note] RSA Security Basis
> **Hard problem:** Factoring large numbers
> 
> If you can factor n = pq, you can:  
> 1. Compute φ(n) = (p-1)(q-1)
> 2. Compute d = e⁻¹ mod φ(n)
> 3. Decrypt any message! 
> 
> **Key sizes:**
> - 1024-bit:  Weak (can be factored)
> - 2048-bit: Acceptable for most purposes
> - 4096-bit: Very secure

**No known polynomial-time algorithm for factoring large numbers (but also no proof it's impossible! )**

### Fast Exponentiation

> [! example] Fast Modular Exponentiation
> Compute a^b mod n efficiently using **repeated squaring**: 
> 
> ```
> FastPower(a, b, n):
>     result = 1
>     base = a mod n
>     while b > 0:
>         if b is odd:
>             result = (result · base) mod n
>         base = (base · base) mod n
>         b = b // 2
>     return result
> ```
> 
> **Example:** Compute 7²⁵ mod 11
> 
> 25 in binary: 11001
> 
> 7¹ mod 11 = 7
> 7² mod 11 = 49 mod 11 = 5
> 7⁴ mod 11 = 25 mod 11 = 3
> 7⁸ mod 11 = 9 mod 11 = 9
> 7¹⁶ mod 11 = 81 mod 11 = 4
> 
> 7²⁵ = 7¹⁶ · 7⁸ · 7¹
>     = 4 · 9 · 7 mod 11
>     = 252 mod 11
>     = 10

**Time Complexity:** O(log b) multiplications

## Digital Signatures

> [!definition] Digital Signature (RSA)
> **Signing:** S = M^d mod n (encrypt with private key)
> **Verification:** M = S^e mod n (decrypt with public key)
> 
> If M matches, signature is valid and came from owner of private key! 

> [!example] Digital Signature Example
> Alice's keys: Public (3233, 17), Private (3233, 2753)
> 
> **Alice signs message M = 123:**
> S = 123²⁷⁵³ mod 3233 = 2650
> 
> **Anyone can verify:**
> M' = 2650¹⁷ mod 3233 = 123
> 
> If M' = M, signature is valid!  ✓

**Applications:**
- Software updates (verify authentic software)
- Legal documents
- Email (S/MIME, PGP)
- Blockchain transactions

## Diffie-Hellman Key Exchange

> [!definition] Diffie-Hellman Protocol
> Allows two parties to establish a shared secret over an insecure channel.
> 
> **Setup:** Public prime p and generator g
> 
> **Protocol:**
> 1. Alice chooses secret a, sends A = g^a mod p
> 2. Bob chooses secret b, sends B = g^b mod p
> 3. Alice computes s = B^a mod p
> 4. Bob computes s = A^b mod p
> 5. Both have same secret:  s = g^(ab) mod p

> [!example] Diffie-Hellman Example
> **Public:** p = 23, g = 5
> 
> **Alice's side:**
> - Secret:  a = 6
> - Send:  A = 5⁶ mod 23 = 15625 mod 23 = 8
> 
> **Bob's side:**
> - Secret: b = 15
> - Send: B = 5¹⁵ mod 23 = 19
> 
> **Alice computes:**
> s = 19⁶ mod 23 = 2
> 
> **Bob computes:**
> s = 8¹⁵ mod 23 = 2
> 
> **Shared secret:** s = 2 ✓

**Security:** Based on discrete logarithm problem (hard to find a given g^a mod p)

## Hash Functions

> [!definition] Cryptographic Hash Function
> A function h: {0,1}* → {0,1}^n with properties:
> 
> 1. **Deterministic:** Same input always gives same output
> 2. **Efficient:** Fast to compute
> 3. **Pre-image resistance:** Given h, hard to find m with h(m) = h
> 4. **Collision resistance:** Hard to find m₁ ≠ m₂ with h(m₁) = h(m₂)
> 5. **Avalanche effect:** Small change in input drastically changes output

> [!example] Common Hash Functions
> - **MD5:** 128-bit (BROKEN - don't use!)
> - **SHA-1:** 160-bit (DEPRECATED)
> - **SHA-256:** 256-bit (widely used)
> - **SHA-3:** Newest standard
> - **BLAKE2, BLAKE3:** Modern, fast

**Applications:**
- Password storage (hash password, not plaintext!)
- File integrity checking
- Digital signatures (sign hash, not entire file)
- Blockchain (Bitcoin uses SHA-256)
- Proof of work

### Birthday Attack on Hashes

> [!theorem] Birthday Paradox for Hashes
> For an n-bit hash, expect a collision after approximately 2^(n/2) hashes. 
> 
> **Example:** 256-bit hash
> - Brute force all inputs: 2²⁵⁶ attempts (impossible!)
> - Find collision: ~2¹²⁸ attempts (still hard, but much less)

**This is why we need large hash outputs!**

## Message Authentication Codes (MAC)

> [!definition] MAC
> A **Message Authentication Code** combines a message with a secret key to produce a tag.
> 
> MAC(k, m) = tag
> 
> **Verify:** Check if tag is valid for message m with key k

**Purpose:** Ensure message integrity and authenticity (not encryption!)

**Common:** HMAC (Hash-based MAC)

## Elliptic Curve Cryptography (ECC)

> [!definition] Elliptic Curve
> An elliptic curve over a field is defined by: 
> y² = x³ + ax + b
> 
> with special addition operation on points. 

**Advantages over RSA:**
- Shorter keys for same security (256-bit ECC ≈ 3072-bit RSA)
- Faster operations
- Less bandwidth

**Used in:** Bitcoin, modern TLS, government standards (NIST P-256)

## Quantum Cryptography Threats

> [!note] Post-Quantum Cryptography
> **Shor's Algorithm** (quantum): Can factor integers and solve discrete log in polynomial time! 
> 
> **Threat:** RSA, Diffie-Hellman, ECC all broken if large quantum computers exist. 
> 
> **Solution:** Develop quantum-resistant algorithms (lattice-based, hash-based, code-based)

**Current status:** NIST is standardizing post-quantum algorithms. 

## Cryptographic Protocols

### SSL/TLS (HTTPS)

> [!note] TLS Handshake
> 1. Client → Server:  Supported cipher suites
> 2. Server → Client: Chosen cipher, certificate (public key)
> 3. Client verifies certificate
> 4. Key exchange (Diffie-Hellman or RSA)
> 5. Both derive symmetric session key
> 6. Use symmetric encryption for data (fast!)

**Combines:** Asymmetric (key exchange) + Symmetric (data encryption) + Hash (integrity)

### Block Ciphers

> [! definition] Block Cipher
> Encrypts fixed-size blocks (e.g., 128 bits) at a time.
> 
> **Examples:** AES, DES, 3DES

**Modes of operation:**
- **ECB (Electronic Codebook):** Each block independently (INSECURE - same plaintext → same ciphertext)
- **CBC (Cipher Block Chaining):** Each block XORed with previous ciphertext
- **CTR (Counter):** Turn block cipher into stream cipher
- **GCM (Galois/Counter Mode):** Provides encryption + authentication

### Stream Ciphers

> [!definition] Stream Cipher
> Encrypts one bit/byte at a time using a keystream.
> 
> C = P ⊕ keystream

**Examples:** RC4 (broken), ChaCha20

## Steganography

> [!definition] Steganography
> Hiding the existence of a message (not just its content).
> 
> **vs Cryptography:** Crypto makes message unreadable; stego makes it invisible.

**Examples:**
- Hiding message in least significant bits of image
- Using invisible ink
- Hiding data in file metadata

## One-Time Pad

> [!definition] One-Time Pad
> **Encryption:** C = P ⊕ K
> **Decryption:** P = C ⊕ K
> 
> where K is a truly random key, same length as P, used only once. 

> [!theorem] Perfect Secrecy
> One-time pad provides **perfect secrecy** (Shannon proved this).
> 
> Ciphertext reveals zero information about plaintext (even with unlimited computation! ).

**Problems:**
- Key must be as long as message
- Key must be truly random
- Key must never be reused
- Key distribution is difficult

**Use:** Very high security (e.g., Moscow-Washington hotline historically)

## Practice Problems

1. Decrypt "KHOOR" using Caesar cipher (try all keys).

2. Using affine cipher with a=7, b=3, encrypt "MATH". 

3. Choose small primes p=11, q=13. Generate RSA keys with e=7. 

4. Why is RSA encryption C = P^e mod n not the same as simply (P · e) mod n?

5. Alice and Bob use Diffie-Hellman with p=17, g=3. If Alice chooses a=5 and Bob chooses b=7, what's their shared secret?

6. Why can't you use the same one-time pad key twice?  Give an example showing the attack.

7. Compute 13³⁵ mod 11 using fast exponentiation.

8. Explain why hashing passwords is better than encrypting them.

9. What properties must a cryptographic hash function have?

10. If a hash outputs 128 bits, approximately how many hashes needed to find a collision (birthday attack)?

## Related Topics

- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/5-Number Theory]] - Modular arithmetic, primes, GCD, Fermat's theorem
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/14-Discrete Probability]] - Security analysis, birthday paradox
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/12-Algorithms]] - Fast exponentiation, computational complexity
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/2-Logic and Proofs]] - Proving correctness of protocols
- [[Backup/Notes/UNI/1-3_DTG/MADE BY CO/13-Boolean Algebra]] - Block ciphers, bit operations