---
purpose: "Prioritize quality criteria and allocate system responsibilities to components"
concepts: |-
  Design criterion: a preferred property of an architecture
  Conditions: technical, organizational, and human opportunities and limits
  Component architecture: a system structure composed of interconnected components
principles: |-
  A good design has no major weakness and balances several criteria
  Priorities depend on system context and stakeholder needs
  Separation of responsibilities should support prioritized qualities
result: A justified quality-priority profile and component architecture
tags:
  - system-development
  - architecture
  - quality-attributes
  - components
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

# Quality criteria are priorities, not a checklist
The lecture's core properties are **usability**, **flexibility**, and **comprehensibility**. A good design balances them and avoids major weaknesses. The broader quality set includes security, efficiency, correctness, reliability, maintainability, testability, reusability, portability, and interoperability.

For each criterion, choose a priority such as very important, important, less important, irrelevant, or trivially/easily fulfilled. These choices must be grounded in the context. A payment system may make security and correctness very important; an internal volunteer-run system may prioritize maintainability and comprehensibility; offline operation can make local data availability important. Do not copy priorities from an example without examining the case.

# A defensible prioritization
For every quality:

1. State the priority.
2. Give one short, case-specific reason.
3. Consider conflicts and trade-offs.
4. Check whether the architecture explicitly supports the high-priority properties.

The F-klub session solution prioritizes security and interoperability for money and external payment integration, while treating portability and reuse as irrelevant in its local context. In contrast, the street-food app expects future devices and users with varied technical ability, so flexibility and usability deserve attention.

# From priorities to components
A **component** is a collection of program parts forming a whole with well-defined responsibilities. A component architecture is the system structure made from those components and their connections. Common high-level responsibilities in the course examples are:

- **Interface** - communication with users and external systems.
- **Function** - application operations and business rules.
- **Model** - problem-domain objects, relationships, and state.
- **Technical platform** - UI libraries, storage, network software, and runtime infrastructure.

Component boundaries should support quality goals. Isolating UI from business logic makes interface changes easier; centralizing validation supports correctness and security; modular responsibilities improve maintainability and comprehensibility. A component diagram must still show how the components communicate and where the data lives.

Architecture design continues in [[Architecture - Components and Patterns]]. The way analysis classes/events become model data is explained in [[Component Design - Model and Function]].

# Exam evidence
The F-klub solution provides a worked priority rationale and maps responsibilities to interface, function, model, and technical components. The streaming-service exam tests extensibility, handover to another vendor, future customer access, and cross-device use. The truck, social-exercise, ski-resort, and baggage examples emphasize the effect of offline requirements and client distribution. Sources: [[SD08 - Architectural Design Criteria and Components.pdf]], [[Solutions - Session 8.pdf]], [[Skriftlig eksamen 2018-06 v 1 med løsninger.pdf]], [[Written Exam 2018-01 v 3.1 - With solutions.pdf]], [[Written Exam 2019-01 - with solution v 3.pdf]], [[Written Exam 2022-01 v 3 - with solutions v 2.pdf]].

# Important words
- **Design criterion** - a preferred property used to assess a design.
- **Usability** - how well the system supports user needs and use.
- **Flexibility** - ability to accommodate change while limiting its impact.
- **Comprehensibility** - ability of stakeholders to understand the design.
- **Component** - cohesive program parts with well-defined responsibilities.
- **Trade-off** - a design choice that improves one property while affecting another.
