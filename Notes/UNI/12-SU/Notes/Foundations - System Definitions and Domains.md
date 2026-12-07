---
purpose: "Set a clear boundary and purpose for a system"
concepts: |-
  System definition: a concise natural-language description of a computerized system
  FACTOR: Functionality, Application domain, Conditions, Technology, Objects, Responsibility
  Problem domain: the context administered, monitored, or controlled by the system
  Application domain: the people and systems interacting with the target system
principles: |-
  Make the system boundary explicit before identifying classes or functions
  Distinguish what the system manages from who uses or supports it
result: A coherent system definition and a defensible classification of domain objects
tags:
  - system-development
  - requirements
  - system-definition
  - problem-domain
  - application-domain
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

# Why define the system first?
A system definition names the system's purpose, users, context, technology, important domain objects, and responsibilities. It prevents analysis from expanding to every nearby concern. In the university example, the system administers courses and students but does not manage room bookings; a separate room-booking system is an external participant, not a room-management feature of this system.

A system definition is not a full requirements specification. It establishes enough shared context to start modelling and exposes assumptions that need clarification. Keep the statements concise, internally consistent, and specific to the proposed system.

# FACTOR
Use the six elements used in the lecture slides and most exam papers:

| Element | What belongs here | Check |
|---|---|---|
| **F - Functionality** | The services and operations the system provides | What can the system do? |
| **A - Application domain** | Organizations, user roles, and external systems involved in its use | Who uses it, and in what context? |
| **C - Conditions** | Organizational and human constraints, development conditions, and relevant opportunities | Who develops it, and what limits or shapes its use? |
| **T - Technology** | Development technology, runtime platform, devices, and communication infrastructure | Where and with what technology does it operate? |
| **O - Objects** | The main object types administered or observed in the problem domain | What things must the system represent? |
| **R - Responsibility** | The system's overall purpose and responsibility in its context | Why does the system exist, and what outcome does it support? |

Some older exam material labels a closely related system-definition task **BATOFF** and uses `B` for development/organizational conditions and a second `F` for purpose. Follow the labels printed in the exam and classify each sentence by meaning; do not force the older initials into FACTOR.

# Problem domain versus application domain
An object may belong to:

- **Problem domain only** when it is managed by the system but is not an actor using it (for example, a boat slip).
- **Application domain only** when it interacts with the system but is outside the scope being administered (for example, administrative staff, an external booking service, or a smartphone).
- **Both** when it is both managed and an actor using the system (for example, a student who is also registered in the system, or a customer who has a profile and places orders).
- **Neither** when it is context but irrelevant to the system's responsibilities (for example, a building owner in a frontend-only ordering system).

Classify each item relative to the specific system boundary, not by what it is in the real world. The same kind of person or device can land in different categories in different systems.

# A practical system-definition workflow
1. Write one sentence naming the system and its responsibility.
2. Identify the users, roles, and external systems.
3. List the important services those actors need.
4. Identify the problem-domain objects the system must remember or monitor.
5. Add development, organizational, human, and technical conditions.
6. Check each sentence has one primary FACTOR category and that the categories do not contradict each other.
7. Revisit the boundary: explicitly state what is out of scope when that could be confused with a system responsibility.

The [[Model Consistency - Integration and Traceability]] note connects this definition to diagrams and architecture. The course's process starts from the overview in [[System Development - Course Map]].

# Exam evidence and examples
System-definition categorization recurs in the 2018 and 2019 exams and appears as a system-extension exercise in 2020 and 2022. The domain distinction is applied to streaming, truck fleets, street food, social exercise, sailing clubs, car registration, and parcel services. The solutions also show why domain membership depends on the system boundary: a student can be both a problem-domain object and an application-domain actor, while a room-booking service can be application-domain only.

Sources: [[SD 01 - Introduction.pdf]], [[Solutions - Session 1.pdf]], [[Written Exam 2018-01 v 3.1 - With solutions.pdf]], [[Skriftlig eksamen 2018-06 v 1 med løsninger.pdf]], [[Written Exam 2019-01 - with solution v 3.pdf]], [[Skriftlig eksamen 2019-06 - med løsning v 2.1.pdf]], [[Written Exam 2020-01 v 2 - with solution v 2.pdf]], [[Written Exam 2022-01 v 3 - with solutions v 2.pdf]].

# Important words
- **System definition** - concise statement of system scope, context, and purpose.
- **FACTOR** - Functionality, Application domain, Conditions, Technology, Objects, Responsibility.
- **Problem domain** - the part of the context administered, monitored, or controlled.
- **Application domain** - users, organizations, and external systems involved in using the system.
- **System boundary** - the line separating system responsibilities from external context.
- **Condition** - a technical, organizational, or human opportunity or limit affecting development or use.
