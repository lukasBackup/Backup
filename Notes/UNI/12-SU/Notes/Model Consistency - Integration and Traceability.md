---
purpose: "Check that requirements and models tell one coherent story"
concepts: |-
  Traceability: relationships between system purpose, domain models, use cases, functions, and components
  Model consistency: neighboring models agree about objects, events, states, and responsibilities
principles: |-
  Treat diagrams as complementary views of one system
  Make assumptions and alternatives explicit
  Resolve contradictions before adding detail
result: A cross-checked set of analysis and design models
tags:
  - system-development
  - traceability
  - modelling
  - validation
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

# A chain of models
Use these questions to check the chain from requirements to implementation:

| Model or artifact | Consistency check |
|---|---|
| System definition | Are purpose, actors, technology, conditions, and problem-domain objects clear? |
| Class diagram | Are all managed concepts represented, and are relations/multiplicities supported by the case? |
| Event table | Does each domain event involve the right classes? Are repeatable events marked as iteration? |
| Statecharts | Can each event occur in the states shown? Are creation, completion, and alternatives covered? |
| Attributes | Is the information needed to describe objects and event outcomes represented? |
| Actor/use-case model | Does each use case serve a real actor goal within the system boundary? |
| Function list | Do functions support the use cases and record/read/compute/signal the required model information? |
| Architecture | Do component responsibilities support the functions and prioritized qualities? |
| Component design | Can the model and function components implement the required event histories and operations? |

# Contradictions that reveal missing decisions
The exercise solutions deliberately show draft models followed by questions and revisions. Use that approach:

- If the event table has a class absent from the class diagram, decide whether the class is missing or unnecessary.
- If an account/person can exist without the other, clarify the relationship and its multiplicity.
- If two events mean the same thing, reconcile their names across the table and statechart.
- If a use case says "purchase item" but the actor table uses "item bought" and "item sold," clarify which is the actor goal and which is the domain event.
- If multiple items can be selected, decide whether the interaction repeats, whether a cart/collection is needed, and when payment occurs.
- If an event can recur, decide whether it needs its own class and event attributes in the model component.

The F-klub solutions for sessions 2, 3, and 5 are useful examples of constructive model critique: they ask whether classes are in the correct domain, whether names describe domain events, and whether statecharts contain unnecessary or unclear decisions.

# A compact validation pass
1. Trace one normal scenario from actor goal to use case, function calls, model changes, and final state.
2. Trace one repeated scenario and verify cardinality/history representation.
3. Trace an alternative or failure path, such as insufficient funds or unavailable connectivity.
4. Check that the diagram's labels match the language of the case.
5. Remove details that do not support requirements or explain a necessary design choice.

Use this page alongside [[System Development - Course Map]], [[Foundations - System Definitions and Domains]], [[Problem Domain - Classes and Structure]], [[Problem Domain - Events, Behaviour, Attributes]], [[Application Domain - Actors and Use Cases]], [[Application Domain - Functions]], and [[Component Design - Model and Function]].

# Important words
- **Traceability** - ability to connect a requirement to its models and design realization.
- **Consistency** - absence of contradictions between related models.
- **Assumption** - an interpretation used when the case leaves a detail unspecified.
- **Validation** - checking that a model reflects the intended domain and requirements.
- **Iteration** - repeated behavior that may require event history or a collection of event objects.
- **System boundary** - scope separating the target system from external context.
