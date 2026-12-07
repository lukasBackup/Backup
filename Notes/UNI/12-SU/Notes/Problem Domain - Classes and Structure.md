---
purpose: "Model the important object types and relationships in the problem domain"
concepts: |-
  Object: an entity with identity, state, and behavior
  Class: a description of objects sharing structure, behavioral pattern, and attributes
  Event: an instantaneous, identifiable incident involving one or more objects
  Class diagram: a structural model of classes and their relations
principles: |-
  Use domain language and include only relevant concepts
  Distinguish is-a, has-a, and other meaningful relationships
  Prefer the simplest structure that is conceptually true
result: A comprehensible class diagram that agrees with the event table
tags:
  - system-development
  - problem-domain
  - classes
  - class-diagrams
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

# Objects, classes, and events
Start from the problem description. Objects are individual entities; classes group objects that share structure, behavioral patterns, and attributes. An event is an instantaneous, identifiable occurrence involving one or more objects. Nouns are useful candidates for objects/classes and verbs for events, but neither is a mechanical rule: include only concepts the system must administer, monitor, or control.

For example, in a streaming system, `Customer`, `Movie`, `Viewing`, and `Invoice` may be classes. `Movie selected`, `Viewing started`, and `Invoice paid` are events that change or describe their lifecycles. A word such as "user" may describe an application-domain actor rather than a problem-domain class; check what the system actually records and manages.

# Structural relationships
| Relation | Meaning | Ask |
|---|---|---|
| **Generalization (is-a)** | A subclass specializes a superclass and inherits common properties | Is every subtype genuinely a kind of the parent? Does it have distinct behavior or attributes? |
| **Aggregation (has-a)** | A whole is composed of parts that can be represented as related objects | Is the part meaningfully contained in, or managed as part of, the whole? |
| **Association** | A meaningful relationship between otherwise distinct classes | What does the relation mean in the domain, and what multiplicity is allowed? |

Use multiplicities to express counts and constraints. Validate them against the description rather than choosing them to make a diagram look complete. In the sailing-club example, one dock contains multiple numbered boat slips; a member may have several boats, but only active members can rent slips. A relation with an important history or attributes may need its own class rather than a bare line.

# Building a class diagram
1. Read the system definition and case description; mark candidate objects and events.
2. Decide which candidates are actual problem-domain classes.
3. Group related classes into clusters to improve overview.
4. Add only essential attributes and relationships.
5. State multiplicities and names clearly.
6. Compare every relationship with the prose and event table.
7. Simplify: remove unnecessary classes, generalizations, and aggregations.

The evaluation criteria from the lecture are **correct use of structures**, **conceptually true structures**, and **simplicity**. An incorrect is-a relation is not repaired by adding more multiplicities.

# Pattern vocabulary
Past papers use recurring class-diagram patterns. Recognize these by the roles and relations, not by a memorized shape:

- **Item-descriptor** separates a reusable description (for example, `Wine`) from instances (`Bottle`).
- **Role** represents a party's role in a relation, often with relation-specific properties.
- **Relation** makes a relationship an object when it has its own identity, attributes, or lifecycle.
- **Hierarchy** expresses generalization or a chain of more-specific classes.
- **Stepwise relation/role** models a sequence of related relations or roles when the domain needs them.
- **Composite** models a whole-part structure.

The wine-club exam asks candidates to identify item-descriptor, relation, hierarchy, and role patterns; the street-food and ski-resort exams similarly test whether relations are interpreted through their class roles. Treat some pattern identifications as discussable if the class diagram is ambiguous.

# Connections to other models
An event table tells which classes participate in each event. A statechart tells how an instance of a class changes state. Attributes store information needed to describe objects or event history. During [[Component Design - Model and Function]], event history may require a revised class model with event attributes or event classes. See [[Problem Domain - Events, Behaviour, Attributes]] and [[Model Consistency - Integration and Traceability]].

Sources: [[SD02 - Classes_Events_Structure.pdf]], [[Solutions - Session 2.pdf]], [[Written Exam 2018-01 v 3.1 - With solutions.pdf]], [[Skriftlig eksamen 2018-06 v 1 med løsninger.pdf]], [[Written Exam 2019-01 - with solution v 3.pdf]], [[Written Exam 2020-01 v 2 - with solution v 2.pdf]], [[Written Exam 2022-01 v 3 - with solutions v 2.pdf]].

# Important words
- **Object** - an entity with identity, state, and behavior.
- **Class** - a description of a collection of similar objects.
- **Attribute** - a descriptive property of a class or event.
- **Generalization** - an is-a relationship between a superclass and subclasses.
- **Aggregation** - a has-a relationship between a whole and its parts.
- **Association** - a meaningful relation between classes.
- **Multiplicity** - the allowed number of related instances.
- **Item-descriptor pattern** - a reusable description separated from the instances described.
