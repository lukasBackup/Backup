# Introduction
This is the exercise sheet for Lecture 2. During the lecture you saw the core building blocks of the Entity-Relationship (ER) model: entities, attributes (simple, composite, multi-valued, derived), relationships, cardinality, participation, and weak entities with their identifying relationships.

You also saw a live Order–OrderLine example for weak entities, and an extended library-system demo drawn live in Mermaid/draw.io. In this session you will:
- warm up by picking entities, attributes, and a relationship out of a short plain-English
scenario,
- classify attributes as simple, composite, multi-valued, or derived,
- practice weak entities and identifying relationships on a new example (not the lecture’s
Order–OrderLine one) that also adds an extra entity to test whether you can tell a weak
entity apart from an ordinary one on the “many” side of a 1:N relationship,
- spot and fix the problems in a flawed, informally-described ER model,
- design a full ER model for a library system,
- design a larger ER model for a university, combining everything from earlier in the sheet weak entities, a relationship promoted to an entity, and a rare 1:1 relationship, and
- practice ER modelling on a domain of your choice (e.g. your semester project).

You can find ready-to-view/edit diagram sources (`PlantUML.puml` files, with rendered .svg
images alongside them) for the library system in this sheet’s own figures/ folder, and for the
lecture’s Order–OrderLine example in the extras/ folder (see How-to-Draw-ER-Diagrams.md
in extras/); Exercise 3 below uses a different domain of its own, with no pre-drawn diagram to check against.

## Exercise 1: Warm-up – Entities, Attributes, and a Relationship
Read the following short scenario:

A car rental company rents out cars to customers. Each car has a licence plate, a
model name, and a daily rental price. Each customer has a name and a driver’s licence
number. When a customer rents a car, the company records the pickup date and the
return date for that rental.

Answer the following, in words, no diagram needed yet:
1. Which nouns in the scenario are entities (things with their own identity, about which we
store data)?
2. For each entity you identified, which nouns/phrases are its attributes (properties of that
entity)?
3. Spot one relationship in the scenario: which two entities does it connect, and what would you name it?

## Exercise 2: Classify the Attributes
Consider a `Lecturer` entity in a university database, with the following pieces of information recorded about each lecturer:
- staff_id
- full_name, made up of a first_name and a last_name
- email
- office_phone_numbers (a lecturer may have more than one office phone number, e.g. at
different campuses)
- years_of_service, calculated from a stored start_date and the current date
- start_date
For each attribute above, classify it as simple, composite, multi-valued, or derived. (An
attribute can only belong to one of the first three categories, but derived is a separate, orthogonal
label some textbooks apply on top of the others – here just pick the single best-fitting label from
the four.)