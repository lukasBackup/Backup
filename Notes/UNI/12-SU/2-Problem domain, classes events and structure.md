---
tags:
  - Lecture-1
  - SU
  - Classes
  - Events
  - Structure
  - Problem-Domain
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



In SU its called an object even though we talk about classes.

# Important words
- Generalization
- Aggregation
- Association
# Agenda

# Event tables
things that happens in our problem domain. Something we want tot control.
We do not want to define an event that takes to much time.

## Select elements in problem domain
- Object
	- Look for nouns
- Class 
	- Look for nouns
- Events
	- Look for verbs
# Structure activity
When we look into class diagrams
- Define some objects
- Make a quick clustering (Make groups for the obejcts)
- Zoom into a specific group and their relations
	- Generalization (Specilization) This example have 3. general objects. (Superclasses)
	- Common properties to an subclass
	- This is [[Vigtige Termer/2-Vigtige_Termer#*inheritence*|Inheritence]]
![[Pasted image 20260916094819.png]]
- Zoom into aggreegation (Has A something) type group
	- A superior object (the whole) consists of a number of inferior objects (parts)
	- the number says. 1 and only 1
	- 1...* means 1 to n
![[Pasted image 20260916094846.png]]

- zoom into Association ("Just-Related")
	- A meaningful relation between a number of objects
![[Pasted image 20260916095258.png]]

- This goes from strongest to weakest relations (Generalization -> Aggregation -> Association)




![[Pasted image 20261012140304.png]]