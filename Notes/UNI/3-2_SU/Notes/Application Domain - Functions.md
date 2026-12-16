---
purpose: "Derive and classify the system services actors need"
concepts: |-
  Function: a facility that makes the problem-domain model useful to actors
  Update: changes the model or records a problem-domain event
  Signal: communicates a critical model state or consequence
  Read: retrieves information for an actor
  Compute: calculates a result from information
principles: |-
  Derive functions from both problem-domain events and application-domain use cases
  Keep analysis-level specifications brief unless complexity requires more detail
result: A complete, categorized function list with useful complexity estimates
tags:
  - system-development
  - application-domain
  - functions
  - requirements
---
# Agenda
```dataviewjs
const file = app.vault.getAbstractFileByPath(dv.current().file.path);
const content = await app.vault.read(file);

// Find markdown headings
const headings = [];
const lines = content.split("\n");

for (const line of lines) {
    const match = line.match(/^(#{1,6})\s+(.+?)\s*#*\s*$/);

    if (match) {
        headings.push({
            level: match[1].length,
            text: match[2].trim()
        });
    }
}

// Don't include the heading that contains the agenda itself
const agendaHeading = "Agenda";
const filtered = headings.filter(h => h.text.toLowerCase() !== agendaHeading.toLowerCase());

// Build nested markdown list
let output = "";

if (filtered.length > 0) {
    const baseLevel = filtered[0].level;

    for (const heading of filtered) {
        const indent = "  ".repeat(Math.max(0, heading.level - baseLevel));

        // Obsidian heading links use #Heading
        output += `${indent}- [[#${heading.text}|${heading.text}]]\n`;
    }
}

dv.paragraph(output);
```

# Four function types
Functions connect application-domain needs to the problem-domain model. Most real functions mix types, but classifying the dominant work helps reveal scope and complexity.

| Type | Trigger or purpose | Example |
|---|---|---|
| **Update** | Activated by a domain event or changes model state | Register a shipment pickup; update an account balance |
| **Signal** | Activated by a critical model state and produces a notification or intervention | Notify an administrator that stock is low |
| **Read** | Retrieves model information needed by an actor | Display a customer's invoice or available boat slips |
| **Compute** | Calculates information from actor input, the model, or both | Calculate a bill or average rating |

Functions can be mixed: a checkout may read prices, compute a total, update payment and order state, and signal the result. List the relevant sub-functions when a question expects completeness.

# How to identify functions
Use both sources:

- From **events**: How is the event observed and registered? Which classes and attributes change?
- From **use cases and actors**: What information do actors need? Which tasks require calculations?
- From **model states**: Which states are critical, and what consequences should be communicated?
- From **data structures**: Which objects and relationships must actors read or update?

The function list should cover the specified use cases, not every imaginable capability. Check each use case has supporting functions and each function has a clear model or actor need.

# Complexity and specification
Course exercises label functions as simple, medium/intermediate, or complex. Use the scale comparatively: a single field update is usually simple; a multi-step registration or transaction is more involved; a report or workflow spanning many objects and rules may be complex. The exact label is less important than a concise justification and consistent estimate.

Specify a complex function in more detail using:

- **Mathematical expression** for a clear input-output calculation (`output = f(input)`).
- **Pseudocode** for conditional validation and processing.
- **Partitioning** into smaller functions with explicit responsibilities.

Example: an item purchase can retrieve account and stock data, calculate total cost, check quantity/stock/funds, update balance and stock on success, and return a rejection reason otherwise. This also exposes required reads and updates.

# Consistency with use cases and architecture
The function list is a bridge to architecture. In the street-food exercise, customer ordering requires registration, order and meal updates, product reads, payment authorization, table identification, and reporting functions for administrators. The function component is separated from the model when behavior spans several model objects; see [[Component Design - Model and Function]].

Sources: [[SD06 - Functions.pdf]], [[Solutions - Session 6.pdf]], [[Written Exam 2019-01 - with solution v 3.pdf]], [[Skriftlig eksamen 2019-06 - med løsning v 2.1.pdf]], [[Written Exam 2020-01 v 2 - with solution v 2.pdf]], [[Written Exam 2022-01 v 3 - with solutions v 2.pdf]].

# Important words
- **Update** - function that changes the model or records an event.
- **Signal** - function that communicates a significant state or consequence.
- **Read** - function that retrieves model information for an actor.
- **Compute** - function that calculates a value or result.
- **Mixed function** - function combining two or more function types.
- **Complexity** - relative effort and processing involved in a function.
- **Partitioning** - splitting a complex function into smaller functions.
