---
purpose: "Compare component and deployment patterns for a system architecture"
concepts: |-
  Layered architecture: components organized into layers with defined interfaces
  Client-server: clients communicate with a server over a network
  Distributed data: selected model data and behavior are available at clients
  Local presentation: clients provide UI while application data and behavior remain centralized
principles: |-
  Choose architecture from deployment, availability, and quality requirements
  Explain both benefits and costs of component connections
  Keep component responsibilities explicit
result: An architecture pattern and connection strategy justified by the case
tags:
  - system-development
  - architecture
  - component-architecture
  - client-server
  - layered-architecture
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

# Generic architecture
The generic architecture separates concerns into components such as interface, function, and model, supported by a technical platform. It is a useful basis for a subsystem because responsibilities can be understood and changed separately. This pattern appears in examples that separate user interfaces, system interfaces, application functions, domain models, database, network, and UI libraries.

# Layered architecture
In a layered architecture, each layer provides an interface to other layers. An **upward interface** exposes operations to layers above; a **downward interface** uses operations from below.

Two independent choices describe the connection strategy:

| Dimension | Option one | Option two |
|---|---|---|
| Access | **Closed**: a layer uses only an adjacent layer | **Open**: a layer can use operations from non-adjacent layers |
| Direction | **Strict**: a layer uses only layers below | **Relaxed**: a layer can use layers above and below |

State the selected strategy and explain its consequences. Restricting dependencies can make change easier to reason about; allowing jumps or upward calls may be convenient but can weaken separation and make dependencies harder to control.

# Client-server and data placement
Use client-server when a server provides shared services to a changing or geographically distributed set of clients. Decide where model data and functions reside:

- **Centralized data / local presentation** keeps one authoritative model on the server. It simplifies consistency and reduces client storage, but network loss can make clients unusable and requests may increase traffic.
- **Distributed data** places relevant portions of the model on clients as well as the server. It can support work during disconnection and reduce some network traffic, but increases client storage/processing needs and creates synchronization and consistency concerns.

The truck-fleet exam selects distributed data so drivers can continue monitoring/reporting without a connection. The social-exercise exam contrasts it with local presentation. The ski-resort exam also chooses distributed data for personnel smartphones when offline work is crucial. These choices are requirements-driven, not universal defaults.

# Explain an architecture
For a complete answer:

1. Name the overall pattern(s), including the deployment pattern if clients and server are involved.
2. Draw the main components and their connections.
3. State each component's responsibility and data location.
4. Relate the design to the highest-priority qualities and case conditions.
5. Name at least one cost or risk of the chosen design.

This makes architecture an argument, not just a diagram. Revisit [[Architecture - Criteria and Components]] and [[Component Design - Model and Function]].

# Sources and exam evidence
The lecture deck compares layered and client-server structures and connection strategies. The 2018 truck fleet, 2019 social-exercise, and 2022 baggage/ski-resort cases test client-server deployment and distributed data decisions. Sources: [[SD08 - Architectural Design Criteria and Components.pdf]], [[Written Exam 2018-01 v 3.1 - With solutions.pdf]], [[Written Exam 2019-01 - with solution v 3.pdf]], [[Written Exam 2022-01 v 3 - with solutions v 2.pdf]].

# Important words
- **Layered architecture** - components organized into layers with interfaces.
- **Open/closed** - whether layers may call non-adjacent layers or only neighbors.
- **Strict/relaxed** - whether dependencies go only downward or may go both ways.
- **Client-server** - a deployment arrangement where clients request services from a server.
- **Distributed data** - model data or behavior is available on clients as well as a server.
- **Local presentation** - UI is on the client while application data and behavior are centralized.
- **Consistency** - agreement between data copies or model representations.
