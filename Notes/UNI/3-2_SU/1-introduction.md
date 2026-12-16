---
tags:
  - Lecture-1
  - SU
  - Model
  - UML
  - OOP
  - Problem-Domain
  - Application-Domain
---
# Agenda
- [[#What is a model]]
	- [[#Models in software development]]
	- [[#Why do modelling]]
- [[#The process]]
	- [[#Types of process models]]
- [[#Generative AI]]
- [[#Application Domain and Problem domain]]
	- [[#The reason for having this distinction]]
	- [[#System definition]]
# What is a model
Models can help us get an idea how the software or the product needs to look
## Models in software development
Tell us how to implement the system 
- Class diagrams
	- Used in OOP to construct the software.
	- Based on Unified modelling language (UML)-diagrams
## Why do modelling
to figure out what needs to be made. (Give us an plan)
Gives better communication between the group or intern in the company
lays up to questions to make discussions. 
Gives a greater structure 

> [!definition] UML
Unified modelling language is what all the diagrams used here to construct the diagrams.

# The process
![[Pasted image 20260909092202.png]]

## Types of process models
The old process model known as the waterfall method known as:
A Classic Sequential Software Development Lifecycle (SDLC)
It looks like this:
```waterfall
requirements engineering -> Design Engineering -> Coding -> Testing -> operation and maintaining.
```
We will be using waterfall method mostly in the course but we can still used the agile method that looks something like this:
![[Pasted image 20260909092530.png]]
The image just shows the regular agile method also known as:
A Classic Agile Software Development Lifecycle(SDLC)

Even though the agile method is mostly used the waterfall method is still used to this day. 
It is mostly used when developing something you know exactly what to make.
# Generative AI
AI is being used more and more in programming as well as in software development.
to use GAI (Generative AI) propperly we can use this in an agile way. A way to do that is known as:
AI Software Development Lifecycle (AI-DLC)
![[Pasted image 20260909092828.png]]AI Generates and vertices the code we make. Humans lose a lot of control in this scenario.

# Application Domain and Problem domain
Problem domain is the physical aspects.

The problem domain can be seen in an real-world context, subject area, or environment where a specific problem exists and needs to be solved

While the application domain is known as a **software engineering context** defining a specific real-world subject area for a program, and a **programming construct** (like in .NET) providing an isolation boundary within a process

## The reason for having this distinction
It gives of a greater understanding of the system


## System definition


The FACTOR analysis
- Functionality. System functions to support the application domain tasks
- Application domain. Parts of an organization that administrate, monitor or control a problem domain
- Conditions. Conditions under which the system will be developed and used
- Technology. Technology used to develop the system and technology on which the system will operate
- Objects. Main objects in the problem domain (consider the types of objects, i.e. the classes)
- Responsibility. The systems overall responsibility in relation to its context


# Important keywords
```dataviewjs
const file = app.vault.getAbstractFileByPath(dv.current().file.path);
const content = await app.vault.read(file);

const regex = /\[\[Vigtige Termer\/2-Vigtige_Termer#[^|\]]+\|([^\]]+)\]\]/g;

const keywords = [];
let match;

while ((match = regex.exec(content)) !== null) {
    keywords.push(match[1].trim());
}

// Remove duplicates
const uniqueKeywords = [...new Set(keywords)];

// Create the list
for (const keyword of uniqueKeywords) {
    const li = document.createElement("li");
    
    const link = document.createElement("a");
    link.textContent = keyword;
    link.href = "#";
    
    link.onclick = (event) => {
        event.preventDefault();

        // Find the original link containing this keyword
        const originalRegex = new RegExp(
            `\\[\\[Vigtige Termer/2-Vigtige_Termer#[^|\\]]+\\|${keyword.replace(/[.*+?^${}()|[\]\\]/g, '\\$&')}\\]\\]`
        );

        const originalMatch = content.match(originalRegex);

        if (originalMatch) {
            const target = originalMatch[0]
                .match(/#([^|\]]+)\|/)[1];

            app.workspace.openLinkText(
                `Vigtige Termer/2-Vigtige_Termer#${target}`,
                dv.current().file.path,
                false
            );
        }
    };

    li.appendChild(link);
    dv.container.appendChild(li);
}
```

