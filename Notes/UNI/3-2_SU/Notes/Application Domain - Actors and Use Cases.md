---
purpose: "Describe who uses the system and how actor interactions change system state"
concepts: |-
  Actor: an abstraction of a user or external system interacting with the target system
  Use case: a pattern of interaction between actors and the system
  Actor specification: goal, characteristics, and representative examples
principles: |-
  Identify roles from division of labor and use-case differences
  Keep use cases coherent, sufficiently detailed, and not prematurely UI-specific
result: Actor descriptions, an actor table, and interaction models
tags:
  - system-development
  - application-domain
  - actors
  - use-cases
  - uml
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

# Actors
An actor is a role played by a person or external system in relation to the target system. It is not necessarily a job title or a single individual. Identify actors by examining who performs tasks and how their goals and use cases differ. Merge roles when they participate in the same interactions in the same way; keep them separate when their responsibilities or system use differ.

An actor specification records:

- **Goal** - what the actor needs to achieve through the system.
- **Characteristics** - relevant knowledge, frequency of use, variation in skill, and constraints.
- **Examples** - short representative personas that make important differences concrete.

The street-food example distinguishes customer and administrator; the wine-club example distinguishes administrator, warehouse clerk, and customer. A varied user group may require different examples even when it remains one actor.

# Use cases and actor tables
A use case is a pattern of interaction between an actor and the system that leads to changes in system state. An actor table provides an overview: put actors in columns, use cases in rows, and mark which actors participate. A UML use-case diagram provides a visual overview of the same relationships.

Choose use-case names that describe an actor goal or system-supported task, such as `Order bottles of wine` or `Book a shipment`. Keep use cases coherent: one use case should represent a meaningful goal rather than a fragment of UI navigation. A use case can have multiple actors if more than one role participates.

# Use-case interaction statecharts
A use-case statechart describes the system states and actor actions during an interaction. It is not the same model as a problem-domain object statechart, even though both use UML state diagrams. For a use case:

1. Start from the actor's goal and initial system state.
2. Show the actor's meaningful actions and resulting system states.
3. Include relevant alternatives and repeated actions, such as adding multiple items.
4. Include success, cancellation, and failure paths when the scenario requires them.
5. Stop at a goal outcome; do not design detailed screens or button layouts at this stage.

Session 5's revised purchase example warns against vague transitions such as "No, add funds" and unnecessary decision states. Name the question or outcome clearly, and make the paths understandable to both stakeholders and developers.

# Evaluation criteria
Use cases should clearly identify **who** interacts and **what** they accomplish. The set should form a simple, coherent whole, be detailed enough to identify requirements for functions and interfaces, and avoid detail better handled by later UI design. The use-case model should align with the actor table and system definition.

Functions are derived partly from use cases and partly from the problem-domain model; continue to [[Application Domain - Functions]]. For domain boundaries, see [[Foundations - System Definitions and Domains]].

# Exam evidence
Actor specifications, actor tables, and use-case diagrams appear in the street-food, wine-club, social-exercise, and parcel-service exams. The session solutions show how to improve a central purchase use case by handling multiple items and clarifying insufficient-funds alternatives. Sources: [[SD05 - Usage.pdf]], [[Solutions - Session 5.pdf]], [[Written Exam 2019-01 - with solution v 3.pdf]], [[Skriftlig eksamen 2019-06 - med løsning v 2.1.pdf]], [[Written Exam 2020-01 v 2 - with solution v 2.pdf]], [[Written Exam 2022-01 v 3 - with solutions v 2.pdf]].

# Important words
- **Actor** - a role played by a person or external system interacting with the target system.
- **Use case** - a coherent actor-system interaction that achieves a goal.
- **Actor specification** - description of an actor's goal, characteristics, and examples.
- **Actor table** - matrix mapping actors to the use cases they participate in.
- **Use-case diagram** - overview of actor and use-case relationships.
- **Use-case statechart** - state/action model of an interaction with the system.
