---
tags:
  - SQL
  - DDL
  - databases
  - ERD
  - relational-model
  - database-design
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

# Translating ER Diagrams into SQL

The ER diagram is converted into relational tables by applying a set of mapping rules.

The main goal is to preserve:

- Entity identity
- Relationships
- Cardinality
- Participation constraints
- Attribute values
- Referential integrity

---

## 1. Strong Entities Become Tables

Each strong entity becomes a table.

ER entity:

```text
Book
- book_ISBN
- title
- publication_year
```

SQL table:

```sql
CREATE TABLE Book (
    book_ISBN VARCHAR(20) PRIMARY KEY,
    title VARCHAR(200) NOT NULL,
    publication_year INTEGER
);
```

The entity's key becomes the table's primary key.

---

## 2. Simple Attributes Become Columns

Simple attributes are directly represented as columns.

```text
Member
- member_id
- member_full_name
- email
```

```sql
CREATE TABLE Member (
    member_id INTEGER PRIMARY KEY,
    member_full_name VARCHAR(100) NOT NULL,
    email VARCHAR(255) UNIQUE,
    member_join_date DATE NOT NULL
);
```

Use `NOT NULL` when an attribute is mandatory.

Use `UNIQUE` when duplicate values are not allowed.

---

## 3. Composite Attributes

A composite attribute is split into its component attributes.

Instead of storing:

```text
name
```

store:

```text
first_name
last_name
```

```sql
CREATE TABLE Author (
    author_id INTEGER PRIMARY KEY,
    first_name VARCHAR(50) NOT NULL,
    last_name VARCHAR(50) NOT NULL
);
```

This makes it possible to search, sort, and filter by each component separately.

---

## 4. Derived Attributes

Derived attributes are calculated from stored values.

For example:

```text
age
```

can be calculated from:

```text
date_of_birth
```

Usually, only the original value is stored.

```sql
SELECT
    member_id,
    date_of_birth,
    EXTRACT(YEAR FROM CURRENT_DATE) -
    EXTRACT(YEAR FROM date_of_birth) AS age
FROM Member;
```

Storing both values can create inconsistent data.

---

## 5. Multi-Valued Attributes

A multi-valued attribute requires a separate table.

For example, a book may have multiple genres.

Incorrect:

```text
Book
- genres = 'Fantasy, Adventure'
```

Better:

```text
Book
Genre
BookGenre
```

```sql
CREATE TABLE Genre (
    genre_id INTEGER PRIMARY KEY,
    genre_name VARCHAR(100) NOT NULL UNIQUE
);

CREATE TABLE BookGenre (
    book_ISBN VARCHAR(20),
    genre_id INTEGER,

    PRIMARY KEY (book_ISBN, genre_id),

    FOREIGN KEY (book_ISBN)
        REFERENCES Book(book_ISBN),

    FOREIGN KEY (genre_id)
        REFERENCES Genre(genre_id)
);
```

The junction table represents the many-to-many relationship between books and genres.

---

# Mapping Relationships

## 1:1 Relationships

For a one-to-one relationship, place a foreign key in one of the tables.

The foreign key should usually be placed in the table with total participation.

Use `UNIQUE` to enforce the one-to-one constraint.

```sql
CREATE TABLE Passport (
    passport_id INTEGER PRIMARY KEY,
    person_id INTEGER UNIQUE NOT NULL,

    FOREIGN KEY (person_id)
        REFERENCES Person(person_id)
);
```

Without `UNIQUE`, multiple passports could reference the same person.

---

## 1:N Relationships

For a one-to-many relationship, place the foreign key on the many side.

ER relationship:

```text
Book 1 ───< Copy
```

SQL:

```sql
CREATE TABLE Copy (
    book_ISBN VARCHAR(20),
    copy_number INTEGER,
    status VARCHAR(30) NOT NULL,

    PRIMARY KEY (book_ISBN, copy_number),

    FOREIGN KEY (book_ISBN)
        REFERENCES Book(book_ISBN)
);
```

The foreign key connects each copy to exactly one book.

A book may have zero, one, or many copies.

---

## M:N Relationships

A many-to-many relationship becomes a new junction table.

ER relationship:

```text
Author >───< Book
```

SQL:

```sql
CREATE TABLE AuthorBook (
    author_id INTEGER,
    book_ISBN VARCHAR(20),

    PRIMARY KEY (author_id, book_ISBN),

    FOREIGN KEY (author_id)
        REFERENCES Author(author_id),

    FOREIGN KEY (book_ISBN)
        REFERENCES Book(book_ISBN)
);
```

The composite primary key prevents the same author-book relationship from being inserted twice.

---

# Relationship Attributes

Attributes belonging to a relationship become columns in the relationship table.

For example, borrowing information belongs to a loan, not permanently to a member or copy.

```text
Member -- Borrows -- Copy

- loan_date
- due_date
- return_date
```

```sql
CREATE TABLE Loan (
    member_id INTEGER NOT NULL,
    book_ISBN VARCHAR(20) NOT NULL,
    copy_number INTEGER NOT NULL,
    loan_date DATE NOT NULL,
    due_date DATE NOT NULL,
    return_date DATE,

    PRIMARY KEY (
        member_id,
        book_ISBN,
        copy_number,
        loan_date
    ),

    FOREIGN KEY (member_id)
        REFERENCES Member(member_id),

    FOREIGN KEY (book_ISBN, copy_number)
        REFERENCES Copy(book_ISBN, copy_number),

    CHECK (due_date >= loan_date),
    CHECK (return_date IS NULL OR return_date >= loan_date)
);
```

`return_date` is nullable because a copy may still be on loan.

---

# Weak Entities in SQL

A weak entity uses the owner's primary key as part of its own primary key.

```text
Book
- book_ISBN PK

Copy
- book_ISBN PK, FK
- copy_number PK
```

SQL:

```sql
CREATE TABLE Copy (
    book_ISBN VARCHAR(20),
    copy_number INTEGER,
    status VARCHAR(30) NOT NULL,

    PRIMARY KEY (book_ISBN, copy_number),

    FOREIGN KEY (book_ISBN)
        REFERENCES Book(book_ISBN)
        ON DELETE CASCADE
);
```

The composite key means that `copy_number` only needs to be unique within a particular book.

For example:

```text
Book A - Copy 1
Book B - Copy 1
```

Both rows are valid because their complete keys are different.

---

# Foreign Keys and Referential Integrity

A foreign key must reference an existing primary key or candidate key.

```sql
FOREIGN KEY (book_ISBN)
REFERENCES Book(book_ISBN)
```

This prevents invalid rows such as a copy belonging to a book that does not exist.

## Deletion actions

Possible actions include:

```sql
ON DELETE CASCADE
```

Deletes dependent rows automatically.

```sql
ON DELETE SET NULL
```

Sets the foreign key to `NULL`.

```sql
ON DELETE RESTRICT
```

Prevents deletion while dependent rows exist.

Use cascading deletes carefully, especially for important historical data such as loans.

---

# Participation and NULL Values

Participation affects whether a foreign key should allow `NULL`.

Total participation:

```sql
book_ISBN VARCHAR(20) NOT NULL
```

The relationship is mandatory.

Partial participation:

```sql
book_ISBN VARCHAR(20)
```

The relationship is optional.

For example, every `Copy` must belong to a `Book`, so `book_ISBN` should be `NOT NULL`.

A `Book` may exist without any `Copy`, so no column in `Book` is needed to represent this optional relationship.

---

# Corrected Library Schema

```sql
CREATE TABLE Book (
    book_ISBN VARCHAR(20) PRIMARY KEY,
    title VARCHAR(200) NOT NULL,
    publication_year INTEGER
);

CREATE TABLE Author (
    author_id INTEGER PRIMARY KEY,
    author_full_name VARCHAR(150) NOT NULL
);

CREATE TABLE AuthorBook (
    author_id INTEGER,
    book_ISBN VARCHAR(20),

    PRIMARY KEY (author_id, book_ISBN),

    FOREIGN KEY (author_id)
        REFERENCES Author(author_id),

    FOREIGN KEY (book_ISBN)
        REFERENCES Book(book_ISBN)
);

CREATE TABLE Copy (
    book_ISBN VARCHAR(20),
    copy_number INTEGER,
    status VARCHAR(30) NOT NULL,

    PRIMARY KEY (book_ISBN, copy_number),

    FOREIGN KEY (book_ISBN)
        REFERENCES Book(book_ISBN)
);

CREATE TABLE Member (
    member_id INTEGER PRIMARY KEY,
    member_full_name VARCHAR(150) NOT NULL,
    email VARCHAR(255) UNIQUE,
    member_join_date DATE NOT NULL
);

CREATE TABLE Loan (
    member_id INTEGER,
    book_ISBN VARCHAR(20),
    copy_number INTEGER,
    loan_date DATE NOT NULL,
    due_date DATE NOT NULL,
    return_date DATE,

    PRIMARY KEY (
        member_id,
        book_ISBN,
        copy_number,
        loan_date
    ),

    FOREIGN KEY (member_id)
        REFERENCES Member(member_id),

    FOREIGN KEY (book_ISBN, copy_number)
        REFERENCES Copy(book_ISBN, copy_number)
);

CREATE TABLE Genre (
    genre_id INTEGER PRIMARY KEY,
    genre_name VARCHAR(100) NOT NULL UNIQUE
);

CREATE TABLE BookGenre (
    book_ISBN VARCHAR(20),
    genre_id INTEGER,

    PRIMARY KEY (book_ISBN, genre_id),

    FOREIGN KEY (book_ISBN)
        REFERENCES Book(book_ISBN),

    FOREIGN KEY (genre_id)
        REFERENCES Genre(genre_id)
);
```

---

# Common ER-to-SQL Mistakes

|Mistake|Correction|
|---|---|
|Putting an FK on the one side of a 1:N relationship|Put it on the many side|
|Representing M:N with only one foreign key|Create a junction table|
|Using comma-separated values in one column|Create a separate table|
|Forgetting relationship attributes|Add them to the relationship table|
|Using only `copy_number` as the key|Use `(book_ISBN, copy_number)`|
|Allowing mandatory relationships to be `NULL`|Use `NOT NULL`|
|Forgetting foreign key constraints|Declare `FOREIGN KEY` explicitly|
|Using `Date` for a year|Use an integer or year-compatible type|
|Allowing duplicate M:N relationships|Use a composite primary key|

---

# Final ER-to-SQL Checklist

Before writing the final SQL, check:

1. Does every strong entity have a primary key?
2. Does every weak entity include its owner's key?
3. Are foreign keys placed on the correct side?
4. Does every M:N relationship have a junction table?
5. Are relationship attributes stored in the correct table?
6. Are mandatory attributes marked `NOT NULL`?
7. Are candidate keys protected with `UNIQUE`?
8. Are composite keys defined correctly?
9. Are foreign keys referencing valid keys?
10. Are deletion rules appropriate for the data?
11. Are multi-valued attributes represented using separate tables?
12. Are derived values calculated instead of unnecessarily stored?
```

Also, in your Mermaid diagram, `Copy` should use a composite key:

```mermaid
erDiagram
    Book ||--o{ Copy : has
    Author }o--o{ Book : writes
    Member ||--o{ Loan : makes
    Copy ||--o{ Loan : appears_in
    Book }o--o{ Genre : has

    Book {
        string book_ISBN PK
        string title
        int publication_year
    }

    Copy {
        string book_ISBN PK, FK
        int copy_number PK
        string status
    }

    Author {
        int author_id PK
        string author_full_name
    }

    Member {
        int member_id PK
        string member_full_name
        string email
        date member_join_date
    }

    Loan {
        int member_id FK
        string book_ISBN FK
        int copy_number FK
        date loan_date
        date due_date
        date return_date
    }

    Genre {
        int genre_id PK
        string genre_name
    }
```