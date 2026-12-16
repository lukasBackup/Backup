---
tags:
  - Entity-relationship_Diagrams
  - ERD
  - ER
  - DSA
  - Lecture-2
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

# Conceptual Modelling — ER Diagrams

The goal is to **design the database before writing SQL**.

We use an **Entity-Relationship (ER) diagram** to figure out:

- What things need to be stored
    
- What should become a table
    
- What should be a primary key
    
- Where foreign keys belong
    
- How tables are related
    
- Whether a relationship needs its own table
    

An ER diagram is basically a blueprint that can later be turned into SQL tables.

---

# Entities

An **entity** is a distinguishable thing we want to store information about.

Examples:

```text
Book
Author
Member
Copy
```

An **entity type** is a collection of similar entities.

For example:

```text
Entity type: Book

Book 1
Book 2
Book 3
```

In the relational model, an entity type will usually become a **table**.

|ER|Relational database|
|---|---|
|Entity type|Table|
|Entity|Row|
|Attribute|Column|

## Strong entity

A **strong entity** can exist independently and has its own identifying key.

Example:

```text
Book
- book_id
- title
- isbn
```

`book_id` identifies the book.

---

# Attributes

An **attribute** describes an entity.

Example:

```text
Book
- book_id
- title
- isbn
```

Here `title` and `isbn` are attributes of `Book`.

## Simple / Atomic

Cannot be meaningfully split into smaller attributes.

```text
isbn
publication_year
email
```

## Composite

Can be split into multiple attributes.

Example:

```text
name
├── first_name
└── last_name
```

You would use this when you need to work with the individual parts separately.

## Multi-valued

An entity can have multiple values for the same attribute.

Example:

```text
Book
- genre
```

A book could have:

```text
Fantasy
Young Adult
```

A multi-valued attribute **should not simply become one column** in a relational database.

It will normally need its own table.

## Derived

A value that can be calculated from other data.

Example:

```text
age
```

can be calculated from:

```text
birth_date
```

Derived values are normally **not stored** if they can be calculated when needed.

---

# Keys

Keys are used to **identify rows/entities**.

## Superkey

Any combination of attributes that uniquely identifies an entity.

Example:

```text
{student_id}
{student_id, email}
```

Both can uniquely identify a student.

## Candidate key

A **minimal superkey**.

If you remove an attribute, it is no longer guaranteed to be unique.

Example:

```text
student_id
```

is a candidate key.

## Primary key

The candidate key we choose to actually identify the rows.

```sql
student_id PRIMARY KEY
```

A primary key must be:

- Unique
    
- Not NULL
    

### Simple rule

> **Every strong entity should have a primary key.**

---

# Relationships

A **relationship** describes how entities are connected.

Examples:

```text
Author -- Writes -- Book

Member -- Borrows -- Copy

Book -- Has -- Copy
```

Ask:

> **How are these two things connected?**

For example:

```text
Author writes Book
```

The relationship is:

```text
Writes
```

---

# Cardinality

Cardinality answers:

> **How many of one entity can be related to another?**

There are three main types:

```text
1:1
1:N
M:N
```

## 1:1 One-to-One

One A relates to at most one B.

Example:

```text
Person ─── Passport
```

One person has one passport.

This is relatively uncommon and can sometimes indicate that the entities should be combined.

---

## 1:N — One-to-Many

One A can have many B.

Example:

```text
Programme ───< Student
```

One programme has many students.

But:

```text
Student → one Programme
```

### Where does the foreign key go?

The **foreign key goes on the many side**.

```text
Programme
- programme_id PK

Student
- student_id PK
- programme_id FK
```

```sql
FOREIGN KEY (programme_id)
REFERENCES Programme(programme_id)
```

### Remember

> **1:N → FK goes on the N side.**

---

## M:N — Many-to-Many

Many A can relate to many B.

Example:

```text
Student >───< Course
```

A student can take many courses.

A course can have many students.

A normal relational table cannot directly represent this relationship with one FK.

### Solution

Create a **new table**.

```text
Student
- student_id PK

Course
- course_id PK

Takes
- student_id PK, FK
- course_id PK, FK
```

The new table breaks:

```text
M:N
```

into:

```text
1:N + 1:N
```

### Remember

> **M:N → create a new table.**

---

# Participation

Cardinality and participation answer different questions.

### Cardinality

> How many?

### Participation

> Is it required?

There are two types.

## Total participation

Every entity **must** participate.

Example:

```text
Copy → must belong to a Book
```

A `Copy` cannot exist without its `Book`.

## Partial participation

Participation is optional.

Example:

```text
Book → can have zero Copies
```

A book can exist in the catalogue even if there are currently no copies.

### Crow's Foot

|Symbol|Meaning|
|---|---|
|`O`|Zero / optional|
|`|`|
|Crow's foot|Many|

So:

```text
O|     → zero or one
||     → exactly one
O<     → zero or many
|<     → one or many
```

---

# Relationship Attributes

Sometimes information belongs to the **relationship**, rather than either entity.

Example:

```text
Member -- Borrows -- Copy
```

The following describe the borrowing event:

```text
loan_date
due_date
return_date
```

They do not describe the member or the copy permanently.

Therefore:

```text
Borrows
- loan_date
- due_date
- return_date
```

## M:N relationship with attributes

This is another reason to create a separate table.

Example:

```text
Member
   |
   | 1:N
   |
Borrows
   |
   | N:1
   |
Copy
```

The table could become:

```text
Borrows
- member_id PK, FK
- copy_number PK, FK
- loan_date
- due_date
- return_date
```

The two foreign keys together can form a **composite primary key**.

---

# Weak Entities

A **weak entity** cannot be uniquely identified by its own attributes.

Example:

```text
Book
- book_id PK

Copy
- copy_number
```

`copy_number` alone is not enough.

```text
Book 1 → Copy 1
Book 2 → Copy 1
```

Both can have `copy_number = 1`.

The real identity is:

```text
(book_id, copy_number)
```

Therefore `Copy` depends on `Book`.

## Partial key

A partial key is only unique **within its owner**.

```text
copy_number
```

is unique within one `Book`.

## Identifying relationship

The relationship connecting the weak entity to its owner.

```text
Book ─── Has ─── Copy
```

The weak entity has **total participation** because it cannot exist without its owner.

---

# From ER Diagram to Tables

When designing the database, think in this order:

## 1. Find the entities

Ask:

> What things do I need to store?

Example:

```text
Book
Author
Member
Copy
```

## 2. Find their attributes

Ask:

> What information do I need about each thing?

```text
Book
- book_id
- title
- isbn
```

## 3. Choose the primary keys

Ask:

> How can I uniquely identify each entity?

```text
Book
- book_id PK
```

## 4. Find relationships

Ask:

> How are the entities connected?

```text
Author -- Writes -- Book
Book -- Has -- Copy
Member -- Borrows -- Copy
```

## 5. Determine cardinality

Ask:

> How many can be connected?

```text
Author ↔ Book
M:N

Book ↔ Copy
1:N

Member ↔ Copy
M:N
```

## 6. Decide where foreign keys go

### 1:N

Put the FK on the **many side**.

```text
Programme 1 ───< Student

Student
- programme_id FK
```

### M:N

Create a **new table**.

```text
Student >───< Course

Takes
- student_id FK
- course_id FK
```

### Weak entity

The owner's PK becomes part of the weak entity's key.

```text
Book
- book_id PK

Copy
- book_id PK, FK
- copy_number PK
```

---

# Quick Decision Guide

When designing a database, ask:

|Question|Decision|
|---|---|
|Is this a thing I need to store?|Entity|
|What describes the thing?|Attribute|
|How do I uniquely identify it?|Primary key|
|Does it depend on another entity for its identity?|Weak entity|
|Is one related to one?|1:1|
|Is one related to many?|1:N|
|Are many related to many?|M:N → new table|
|Where does an FK go in 1:N?|Many side|
|Does the relationship have its own data?|Give the relationship a table/entity|
|Can the value be calculated?|Derived attribute|

# Example

A small library could be modelled as:

```text
Author
- author_id PK
- name

Book
- book_id PK
- title
- isbn

Copy
- book_id PK, FK
- copy_number PK
- status

Member
- member_id PK
- name
- email
```

Relationships:

```text
Author >───< Book
       Writes

Book 1 ───< Copy
       Has

Member >───< Copy
        Borrows
```

The important part is that the **ER diagram lets us make these decisions before writing `CREATE TABLE` statements**.


```mermaid
erDiagram

    Book {
        string book_ISBN PK
        string title
        Date publication_year
    }

    Copy {
        integer copy_number PK
        string status
        string book_ISBN FK
    }

    Author {
        integer author_id PK
        string author_full_name
    }

    Member {
        integer member_id PK
        string member_full_name
        string email
        Date member_join_date
    }

    Loan {
        integer member_id FK
        integer copy_number FK
    }

    Genre {
        integer genre_id PK
        string genre_name
    }

    %% Relationships


```

