---
purpose: "Describe problem-domain lifecycles and the facts that must be recorded"
concepts: |-
  Event table: maps domain events to affected classes
  Statechart: describes valid states and event-triggered transitions for a class
  Event pattern: sequence, selection, or iteration in an object's behavior
principles: |-
  Begin with domain events and model each class lifecycle from creation to completion
  Keep diagrams sufficient but simple
  Use consistent event names and attributes across models
result: Lifecycle models and attributes that can be implemented by the model component
tags:
  - system-development
  - problem-domain
  - events
  - behaviour
  - statecharts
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

# Event tables
An event table is a cross-check between events and classes. Put each event in a row and each relevant class in a column. Mark involvement with `+` when events occur in sequence or as alternatives during one lifecycle. Mark with `*` when an event can repeat (iteration) for an object. Some events affect more than one object; show all relevant classes.

Examples from the course include a customer joining and leaving a service, repeated movie selections, and a truck assignment involving one container and one or more drivers. The notation describes event behavior, not a count of class instances. Read the case statement carefully: if a task contains several shipments, an event may iterate over the shipment class while happening once for its owning task.

# Statecharts
A statechart describes the states an instance can occupy and the events that move it between states. Start with the object's lifespan:

1. Identify creation and terminal/completion events.
2. Name meaningful states rather than drawing a box for every event.
3. Add transitions with domain event labels.
4. Represent alternatives, repeated events, and conditions where the case requires them.
5. Check every transition against the event table and class relationships.

Behavior patterns are **sequence** (events occur one after another), **selection** (one alternative is chosen), **iteration** (an event may repeat zero or more times), and **conditional transition** (a transition occurs when a condition is true). A condition should be explicit when it affects the valid transition, such as a minimum number of drivers or an invoice deadline.

Avoid modeling administrative commands such as generic `Create` and `Delete` unless those are genuinely domain events. Prefer the language of the domain, such as `Member joined`, `Event occurrence happened`, or `Invoice paid`. Session 3's revised F-klub solution points out that names like "User registered" may describe an application action rather than a problem-domain event.

# Attributes
Attributes may capture:

- General information about an object, such as a customer's name.
- Information associated with an event, such as registration date or payment amount.
- Derived information computed from other values, such as a current balance.

Ask what must be known to describe the class, understand its states, record event outcomes, and support later functions. Keep names specific and distinguish similar concepts (for example, account name versus a person's name). Avoid treating one-time event data as a permanent class attribute unless the model retains that history.

# Good behavior models
The lecture's criterion is "sufficient, but simple." A statechart should represent the important domain lifecycle without inventing irrelevant states. Test it by walking through normal, alternative, repeated, and exceptional paths from the case. Ensure events appear on the right class and that state transitions are possible only when the object's current state permits them.

The [[Problem Domain - Classes and Structure]] note covers classes and multiplicities; [[Component Design - Model and Function]] explains how event traces are represented in the implementation model.

# Exam evidence
Statecharts and event tables recur in the truck-fleet, social-exercise, wine-club, streaming, street-food, and ski-resort questions. Several solutions explicitly expect a revised model after discussion about event naming, repetition, and who owns an event. Sources: [[SD03 - Behaviour.pdf]], [[Solutions - Session 3.pdf]], [[Written Exam 2018-01 v 3.1 - With solutions.pdf]], [[Skriftlig eksamen 2018-06 v 1 med løsninger.pdf]], [[Written Exam 2019-01 - with solution v 3.pdf]], [[Skriftlig eksamen 2019-06 - med løsning v 2.1.pdf]], [[Written Exam 2020-01 v 2 - with solution v 2.pdf]], [[Written Exam 2022-01 v 3 - with solutions v 2.pdf]].

# Important words
- **Event table** - a matrix showing which classes are involved in domain events.
- **Statechart** - a diagram of states and transitions for one class's objects.
- **Transition** - a change from one state to another, commonly triggered by an event.
- **Sequence** - ordered events in an object's lifecycle.
- **Selection** - one of several alternative events or paths.
- **Iteration** - a repeatable event or behavior.
- **Derived attribute** - a value computed from other stored information.
