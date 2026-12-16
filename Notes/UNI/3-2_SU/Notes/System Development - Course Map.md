---
purpose: "Navigate the system development course notes and source material"
concepts: |-
  System development: modelling a problem domain and application domain, then designing components that realize requirements
  Traceability: keeping related models consistent from requirements through architecture
principles: |-
  Use the simplest model that is sufficient for the question
  Validate each model against the system definition and its neighboring models
result: A linked study map and catalogue of all course PDFs
tags:
  - system-development
  - course-map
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

# Start here
These notes turn the lecture decks, exercise solutions, and past exams in this repository into a linked study guide. Follow the modelling sequence rather than treating each diagram as an isolated deliverable:

1. Define the system and its boundaries in [[Foundations - System Definitions and Domains]].
2. Model the things managed by the system in [[Problem Domain - Classes and Structure]].
3. Describe their lifecycles in [[Problem Domain - Events, Behaviour, Attributes]].
4. Describe users and interaction in [[Application Domain - Actors and Use Cases]].
5. Derive system services in [[Application Domain - Functions]].
6. Choose and justify an architecture in [[Architecture - Criteria and Components]].
7. Refine the analysis models into [[Component Design - Model and Function]].
8. Use [[Model Consistency - Integration and Traceability]] and [[Exam Patterns - Answering and Evidence]] to check the whole solution.

# How the models fit together
The problem domain is the part of the context that the system administers, monitors, or controls. The application domain is the people and other systems that interact with it. Events reveal object behavior; use cases reveal actor-system interactions. Functions connect the application domain to the problem-domain model. Architecture assigns responsibilities to components so the functions can access and update that model.

An event table, statecharts, class diagram, use-case descriptions, and function list should tell compatible stories. If an event changes a model state, the relevant class and attribute must exist. If an actor performs a use case, the needed functions must be identified. If a function is assigned to a component, its dependencies must be available through that component's interfaces.

# Course notes
- [[Foundations - System Definitions and Domains]]
- [[Problem Domain - Classes and Structure]]
- [[Problem Domain - Events, Behaviour, Attributes]]
- [[Application Domain - Actors and Use Cases]]
- [[Application Domain - Functions]]
- [[Architecture - Criteria and Components]]
- [[Component Design - Model and Function]]
- [[Model Consistency - Integration and Traceability]]
- [[Exam Patterns - Answering and Evidence]]

# Source coverage
All 19 PDFs in the repository were reviewed. These links point to the original files.

## Lecture decks
- [[SD 01 - Introduction.pdf]] - modelling, system definitions, domains, and course workflow
- [[SD02 - Classes_Events_Structure.pdf]] - classes, events, event tables, and structural relations
- [[SD03 - Behaviour.pdf]] - statecharts, event patterns, and attributes
- [[SD05 - Usage.pdf]] - actors, use cases, and application-domain interaction
- [[SD06 - Functions.pdf]] - function types and function specification
- [[SD08 - Architectural Design Criteria and Components.pdf]] - quality priorities and component architecture
- [[SD09 - Component Design.pdf]] - model/function components, sequence diagrams, coupling, and cohesion

## Session exercise solutions
- [[Solutions - Session 1.pdf]] - FACTOR, system definitions, and problem/application-domain classification
- [[Solutions - Session 2.pdf]] - event tables, class diagrams, and revising a model
- [[Solutions - Session 3.pdf]] - behavior, attributes, and naming critique
- [[Solutions - Session 5.pdf]] - use cases, actor models, and interaction refinement
- [[Solutions - Session 6.pdf]] - function types, complexity, and detailed function decomposition
- [[Solutions - Session 8.pdf]] - quality priorities and component responsibilities

## Written exams with solutions
- [[Written Exam 2018-01 v 3.1 - With solutions.pdf]] - social exercise, truck fleet, wine club, architecture, and model components
- [[Skriftlig eksamen 2018-06 v 1 med løsninger.pdf]] - system definitions, class diagrams, truck behavior, and model components
- [[Written Exam 2019-01 - with solution v 3.pdf]] - street food, wine club, streaming, patterns, functions, and architecture
- [[Skriftlig eksamen 2019-06 - med løsning v 2.1.pdf]] - sailing club, street-food use cases/functions, and streaming
- [[Written Exam 2020-01 v 2 - with solution v 2.pdf]] - sailing club, street-food models, social exercise, and model component design
- [[Written Exam 2022-01 v 3 - with solutions v 2.pdf]] - car registration, baggage, ski resort, parcel service, and architecture

# Important words
- **Model** - a purpose-specific representation of part of the real world.
- **Problem domain** - the context the system administers, monitors, or controls.
- **Application domain** - the actors and external systems interacting with the target system.
- **Traceability** - explicit links between requirements, models, functions, and components.
- **Architecture** - an organization of components and their connections.
