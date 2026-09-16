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
	- Customer
	- Car
2. For each entity you identified, which nouns/phrases are its attributes (properties of that
entity)?
  - Customer
    - Name
    - Drivers licence number
  - Car
    - Licence plate
    - Model name
3. Spot one relationship in the scenario: which two entities does it connect, and what would you name it?
	In this scenario, the customer and car have a 1-to-many _rents_ relationship which is defined in a separate junction table:
  - Rental/Rents
    - Pickup date
    - Return date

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

- *Composite*
  - _full_name_ - made up of a _first_name_ and a _last_name_.

- *Derived*
  - _years_of_service_ - calculated from a stored _start_date_ and the current date.

- *Multi-value*
  - _office_phone_numbers_ - a lecturer may have more than one office phone number, e.g. at different campuses.

- *Simple*
  - _staff_id_
  - _start_date_
  - _email_
  



## Exercise 3: Weak Entities – Course, Topic, and Professor
This is a different domain than the lecture’s Order–OrderLine example, with one extra entity
added to make the reasoning less automatic. A Course has a course_id and a title. Each
course is organized into one or more weekly Topics; each Topic records a topic_number, a
topic_title, and a duration_minutes, but a topic only makes sense together with the course
it belongs to, and a topic is only numbered uniquely within its own course (topic 1, topic 2, $\dots$ – these numbers repeat across different courses). Every course also has exactly one `Professor` responsible for teaching it, identified by professor_id and name; the same professor can be responsible for several different courses.

Answer the following:
1. Which of the three entities – Course, Topic, or Professor – is the weak entity? Justify your answer in one sentence.
	  - Topic would be a weak entity since it does not and should not have its own ID as it should not be able to exist without a reference to a course.
2. What is Topic’s partial key (discriminator)? Why is it not, on its own, enough to uniquely
identify a topic in the whole database?
	- The Topic's partial key is its number. This number identifies the topic within a course, but it is not itself enough to uniquely identify it globally, as topics from different courses can share the same number. 
3. Describe the identifying relationship between Course and Topic: what would you call it,
what is its **cardinality**, and what is the participation constraint on each side?
	- The cardinality is One-to-Many (1:N), as each topic only belongs to one course, but each course can have multiple topics.
4. Course is also connected to Professor by a 1:N relationship (one professor, many
courses) – the same **cardinality** shape as the identifying relationship in Question 3. Is
this Professor–Course relationship identifying, and is Course a weak entity with respect
to Professor? Justify your answer, and state the general rule for telling the two situations
apart.
-   No, Course is not a weak entity in relation to the Professor entity meaning the Professor-Course relationship is not identifying. A course has a _course_id_, meaning it can be uniquely identified without combining a partial key with its owner. 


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


## Exercise 5: Designing the Library ER Model
A library wants a database to manage its collection and its members. Model the following requirements as a full ER diagram:
- The library holds books. Each book may exist as one or more physical copies on the shelf, and the library needs to track the status of each individual copy (e.g. whether it is currently available, on loan, or lost) separately – two copies of the same book can be in different states at the same time.
- Each book may have been written by one or more authors, and an author may have written several books.
- The library has members, who can borrow copies of books.
- For every loan, the library needs to record when the copy was borrowed, when it is due back, and when (if at all) it was actually returned.
- Books can belong to more than one genre (e.g. a book can be both “Fiction” and “Mystery”).
- Both books and authors need some basic descriptive information (title, publication year, an identifying number such as an ISBN for books; a name and birth year for authors). Members need a name, an email address, and the date they joined the library.

Draw a full ER diagram (on paper, in draw.io, or in Mermaid – see
figures/library-er-diagram.puml in this exercise sheet’s own folder for a PlantUML
source file you can adapt) that captures all of this. For every entity, list its attributes and mark which ones form the key (or partial key, for a weak entity), and note the kind of any attributethat is not simple. For every relationship, give its name, the entities it connects, its cardinality, and the participation constraint on each side. Think carefully about whether any entity here isa weak entity.
*Hint: re-read the first bullet point above very carefully – it is telling you something specific abouthow copies of a book should be modelled.*

## Exercise 6: A Larger Model – University
A university wants a database covering its programs, courses, semesters, teachers, and students. Model the following requirements as a full ER diagram:
- The university offers several programs (e.g. DAT, SWT, DVML). Each program is organized  into semesters, numbered within the program (e.g. semester 2 of DVML is informally called “DVML2”, semester 5 of DAT is “DAT5”); a semester only makes sense together with the program it belongs to.
- A course is offered as part of one or more semesters, and those semesters can belong to different programs – e.g. the same “Databases” course might be part of both DAT’s semester 5 and SW’s semester 3.
- A teacher teaches one or more courses. A course is taught by one or more teachers (at least one).
- Each semester has exactly one teacher assigned as its coordinator. A teacher coordinates at most one semester (possibly none).
- A student is enrolled in exactly one program.
- A student is registered for (“takes”) many courses.
- For every course a student takes, the student can have zero or more grades on record for that course, each with the date of the exam it was awarded for – a student can sit the exam for the same course more than once (e.g. after failing).

Draw a full ER diagram that captures all of this. For every entity, list its attributes and mark
the key (or partial key, for a weak entity). For every relationship, give its name, the entities it
connects, its cardinality, and the participation constraint on each side.

Hint: three things need extra care here. (1) Semester is a weak entity, the same way Topic
was in Exercise 3 – work out what it depends on. (2) One fact here cannot be modelled as a
plain relationship with attributes, the same way Borrows could not in the lecture – and it needs something extra beyond just being promoted to an entity. Which fact, and why? (3) Look for a relationship here that is 1:1, not 1:N or M:N.

## Exercise 7: Model a Domain of Your Choice
Think of a domain – it might be your semester project. Model the entities and relations in that
domain as an ER diagram.
Try to include:

- At least 4 entity types.
- At least 1 weak entity (with its identifying relationship and partial key clearly marked).
- At least 1 M:N relationship.
- For every entity: list its attributes, mark the key (or partial key), and note the kind (simple/composite/multi-valued/derived) of any attribute that is not simple.
- For every relationship: give its name, the entities it connects, its cardinality, and the participation constraint on each side.
There is nothing to submit for this exercise – you can draw it on paper or use a tool, such
as draw.io, Mermaid, or PlantUML, whichever you find easiest, and use it to self-check your
understanding.

