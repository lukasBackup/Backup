## The 3 most important topics
### 1) XSS (Cross-Site Scripting)
**What:** attacker gets JS to run in victim’s browser in your site’s context.  
**Impact:** session theft, actions as user, data exfiltration.

**Prevention (high level):**
- escape/output encoding
- avoid injecting untrusted HTML (`innerHTML`)
- Content Security Policy (CSP) (advanced)
- `HttpOnly` cookies reduce theft risk (but don’t fix XSS)

More: https://developer.mozilla.org/en-US/docs/Glossary/Cross-site_scripting

### 2) CSRF (Cross-Site Request Forgery)
**What:** attacker makes victim’s browser send authenticated requests (cookie-based auth) to your site.

**Prevention:**
- SameSite cookies
- CSRF tokens
- check Origin/Referer (defense-in-depth)

More: https://developer.mozilla.org/en-US/docs/Glossary/CSRF

### 3) SQL Injection (or injection generally)
**What:** untrusted input changes query/command semantics.
**Prevention:** parameterized queries, validation, escaping where appropriate.

## HTTPS importance
Use HTTPS to protect credentials, tokens, and content in transit.
See [[14-HTTPS-TLS]].

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/Security