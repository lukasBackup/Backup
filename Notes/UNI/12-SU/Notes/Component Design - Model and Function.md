---
purpose: "Transform analysis models into model and function components"
concepts: |-
  Model component: implements the problem-domain model
  Function component: implements functional requirements
  Coupling: degree to which changes in one part require changes in another
  Cohesion: how strongly related a component's parts are
principles: |-
  Revise the analysis class model to represent event history
  Place operations with the model unless they span multiple objects or collections
  Aim for low coupling and high cohesion
result: A revised model component, function placement, and interaction design
tags:
  - system-development
  - component-design
  - model-component
  - function-component
  - coupling
  - cohesion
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

# Model component
The model component implements the problem-domain model. It is often a revised version of the analysis class diagram, with new classes, attributes, and structures needed to represent events and their histories. It should preserve the domain meaning while making the required state persistable.

Use the behavior patterns to decide how to represent events:

- **Sequence and selection**: represent the current state as an attribute and retain event attributes in the class where appropriate. Example: an employee's employment state, employment date, and institute.
- **Iteration**: create a class for each repeated event occurrence and aggregate those event records with the affected object. Example: an employee can have many leave or holiday periods, each with its own start and return dates.
- **Common events**: associate an event with the class that gives the simplest, clearest representation.
- **Restructure classes**: merge or generalize classes where common attributes and behavior justify it; avoid needless hierarchy.

These are design transformations, not permission to change the domain rules. Recheck multiplicities and state transitions after the model changes.

# Function component and operation placement
The function component implements functional requirements. A function can remain an operation on a model class when it works on one object or a simple aggregation structure. Use a separate function component when it:

- Operates on several objects from different model classes; or
- Must search or operate over several objects of the same class.

For example, allocating a lecturer among courses involves multiple objects and belongs naturally in a function component. A simple change to one employee object may be an operation on that model object.

# Sequence diagrams
Use a sequence diagram to specify how a function component interacts with model objects. Show the function, participating objects, and messages such as reads, updates, computed results, and not-found outcomes. The diagram should clarify responsibilities and the order of interactions; it should agree with the function specification and model operations.

# Coupling and cohesion
**Coupling** describes how much one class/component depends on another, especially whether changing one requires changing the other. The lecture discusses outside coupling, inside coupling, coupling from below, and sideways coupling. **Cohesion** describes whether the parts of one class/component form a meaningful whole. Conceptual relationships, structural relations, and operations that belong together improve cohesion.

Prefer **low coupling and high cohesion**. Encapsulation helps by exposing stable operations instead of allowing callers to reach into another component's private properties. Do not achieve low coupling by scattering one responsibility across unrelated components.

For the analysis models that feed this design, see [[Problem Domain - Classes and Structure]] and [[Problem Domain - Events, Behaviour, Attributes]]. For the target architecture, see [[Architecture - Components and Patterns]].

# Exam evidence
Model-component design is a major recurring task: social exercise and wine-club systems (2018), streaming (2019), and a generic two-class model (2020). The 2018-06 truck and community-event tasks emphasize repeated event records. Session 9 supplies the transformation rules, while the session 8 solution shows how component responsibilities can support prioritized qualities. Sources: [[SD09 - Component Design.pdf]], [[Solutions - Session 8.pdf]], [[Written Exam 2018-01 v 3.1 - With solutions.pdf]], [[Skriftlig eksamen 2018-06 v 1 med løsninger.pdf]], [[Written Exam 2019-01 - with solution v 3.pdf]], [[Skriftlig eksamen 2019-06 - med løsning v 2.1.pdf]], [[Written Exam 2020-01 v 2 - with solution v 2.pdf]].

# Important words
- **Model component** - component that implements problem-domain classes, relations, and state.
- **Function component** - component that implements system operations.
- **Event trace** - recorded event history for a domain object.
- **Coupling** - dependency between classes or components.
- **Cohesion** - degree to which a component's responsibilities belong together.
- **Encapsulation** - hiding internal state behind defined operations.
- **Sequence diagram** - interaction model showing ordered messages between participants.
