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



## Exercise 3: Weak Entities – Course, Topic, and Professor
This is a different domain than the lecture’s Order–OrderLine example, with one extra entity
added to make the reasoning less automatic. A Course has a course_id and a title. Each
course is organized into one or more weekly Topics; each Topic records a topic_number, a
topic_title, and a duration_minutes, but a topic only makes sense together with the course
it belongs to, and a topic is only numbered uniquely within its own course (topic 1, topic 2, $\dots$ – these numbers repeat across different courses). Every course also has exactly one `Professor` responsible for teaching it, identified by professor_id and name; the same professor can be responsible for several different courses.

Answer the following:
1. Which of the three entities – Course, Topic, or Professor – is the weak entity? Justify
your answer in one sentence.
2. What is Topic’s partial key (discriminator)? Why is it not, on its own, enough to uniquely
identify a topic in the whole database?
3. Describe the identifying relationship between Course and Topic: what would you call it,
what is its **cardinality**, and what is the participation constraint on each side?
4. Course is also connected to Professor by a 1:N relationship (one professor, many
courses) – the same **cardinality** shape as the identifying relationship in Question 3. Is
this Professor–Course relationship identifying, and is Course a weak entity with respect
to Professor? Justify your answer, and state the general rule for telling the two situations
apart.


## Exercise 4: Spot the Problem – A Flawed Car-Rental ER Model
A classmate modelled a slightly bigger version of the car-rental scenario (building on Exercise 1) and described their ER model to you informally, as follows:

“I have an entity Car with attributes licence_plate, model_name, and daily_price.
I have an entity Customer with attributes customer_id, name, and licence_number.
Every customer can have several phone numbers, so I gave Customer a simple at-
tribute called phone_number. I connected Car and Customer with a relationship
Rents, which I made **one-to-one**, since at the moment a customer picks up a car,
it’s just the one customer and the one car. I also added a RentalBranch entity, for
the pickup location, with just one attribute, city – I didn’t give it an id, since I don’t
really need to look branches up individually.”

Find as many problems as you can with this description, and say how you would fix each one. Hint: there are (at least) four separate issues here – one about a multi-valued attribute, one about a missing key, one about a cardinality that does not match how car rentals actually work over time, and one about whether RentalBranch should be a weak entity.


## Exercise 6: A Larger Model – University
A university wants a database covering its programs, courses, semesters, teachers, and students.
Model the following requirements as a full ER diagram: