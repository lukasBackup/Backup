---
purpose: "Prepare for recurring system development exam tasks"
concepts: |-
  Exam task families: system definition, domain classification, structural/behavioral models, usage, functions, and architecture
  Answer quality: correctness, consistency, justified assumptions, and appropriate simplicity
principles: |-
  Read the requested artifact and notation before solving
  Support every modeling choice with evidence from the case
  Prefer complete and coherent answers over unnecessary detail
result: A repeatable method for solving and cross-checking exam questions
tags:
  - system-development
  - exam-preparation
  - study-guide
  - modelling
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

# Recurring task families
The past papers repeatedly combine foundational analysis with one or more design tasks:

| Task | What to produce | Related note |
|---|---|---|
| System definition | Classify sentences by FACTOR; preserve the case's purpose and scope | [[Foundations - System Definitions and Domains]] |
| Domain classification | Mark objects as problem domain, application domain, both, or neither | [[Foundations - System Definitions and Domains]] |
| Class diagram | Classes, attributes, relations, and multiplicities | [[Problem Domain - Classes and Structure]] |
| Event table and statecharts | Identify involved classes and describe object lifecycles | [[Problem Domain - Events, Behaviour, Attributes]] |
| Actor specification/table | Define roles and map roles to use cases | [[Application Domain - Actors and Use Cases]] |
| Use-case statechart | Model actor actions and system states for one goal | [[Application Domain - Actors and Use Cases]] |
| Function list | Complete use-case coverage, type, and complexity | [[Application Domain - Functions]] |
| Architecture | Select patterns, draw components, and justify quality priorities | [[Architecture - Criteria and Components]] and [[Architecture - Components and Patterns]] |
| Model component | Transform event behavior into classes, attributes, and event records | [[Component Design - Model and Function]] |

# Exam workflow
1. **Underline the requested deliverable.** A class diagram, event table, actor table, and statechart answer different questions.
2. **Mark domain concepts and events.** Keep application actors separate from domain objects unless the case says the system manages the actor as well.
3. **Record constraints.** Examples include dates, counts, order, repeated events, payment deadlines, offline use, and class membership.
4. **Build the simplest complete model.** Include all relevant classes, attributes, events, states, and relations for the prompt.
5. **Use case-specific language.** Prefer "member joined" to a generic system command when modeling domain behavior.
6. **Cross-check neighboring artifacts.** A use-case function must exist in the function list; event traces must be represented by the model component.
7. **Justify design decisions.** Explain architecture choices with explicit benefits, limitations, and quality priorities.

# Patterns in the source papers
- **System definitions and domains** appear across the 2018-2022 papers, including truck fleets, streaming, sailing clubs, street food, cars, baggage, ski resorts, and parcel delivery.
- **Lifecycle modeling** recurs for truck assignments, social exercise, wine orders, streaming consumption, meals/orders, and resort bills.
- **Use cases and functions** recur in street-food, wine-club, social-exercise, and parcel-service problems.
- **Architecture** questions ask candidates to reason about extensibility, component separation, client-server deployment, and offline behavior.
- **Model component design** appears repeatedly and rewards translating sequence/selection into state data and iteration into event classes or collections.

# Common mistakes to avoid
- Confusing an actor with a problem-domain class or including every mentioned noun.
- Treating a class diagram as a list of nouns without checking multiplicities and domain meaning.
- Missing repeated behavior, or marking every event as iterative without evidence.
- Putting UI controls in a use-case model instead of actor actions and system states.
- Omitting functions needed by one of the specified use cases.
- Assigning an architecture pattern without explaining why the case needs it.
- Designing a model component without preserving event history or considering cohesion and coupling.

The solutions frequently include debatable or optional elements. If a choice is not uniquely determined, state a reasonable assumption and keep the result consistent. The revised session solutions are particularly helpful for recognizing ambiguity instead of copying a first-draft answer uncritically.

# Source index for exam practice
Every exam and session solution is catalogued in [[System Development - Course Map]]. Past papers: [[Written Exam 2018-01 v 3.1 - With solutions.pdf]], [[Skriftlig eksamen 2018-06 v 1 med løsninger.pdf]], [[Written Exam 2019-01 - with solution v 3.pdf]], [[Skriftlig eksamen 2019-06 - med løsning v 2.1.pdf]], [[Written Exam 2020-01 v 2 - with solution v 2.pdf]], and [[Written Exam 2022-01 v 3 - with solutions v 2.pdf]]. Session exercises: [[Solutions - Session 1.pdf]], [[Solutions - Session 2.pdf]], [[Solutions - Session 3.pdf]], [[Solutions - Session 5.pdf]], [[Solutions - Session 6.pdf]], and [[Solutions - Session 8.pdf]].

# Important words
- **Completeness** - coverage of all requested requirements or use cases.
- **Consistency** - agreement between the diagrams, definitions, and functions.
- **Multiplicity** - allowed number of instances at each end of a class relation.
- **Assumption** - explicit choice made where the case is underspecified.
- **Justification** - explanation connecting a design choice to case needs.
- **Model component** - implementation-oriented representation of the problem-domain model.
