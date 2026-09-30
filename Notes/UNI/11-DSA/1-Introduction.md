---
tags:
  - Lecture-1
  - DSA
  - SQL
  - Relation-Database
---
> Good source: [PostgreSQL Comparison Functions and Operators](https://www.postgresql.org/docs/8.1/functions-comparison.html)

This lecture introduces databases, relational database terminology, SQL, software architecture, layered architecture, MVC, and the DAO pattern.

---

# Agenda

- [[#Why Databases Are Used|Why Databases Are Used]]
- [[#File-Based Approach|File-Based Approach]]
- [[#File-Based Approach vs Shared Database|File-Based Approach vs Shared Database]]
- [[#Database, DBMS, and Database System|Database, DBMS, and Database System]]
- [[#Why Software Architecture Matters|Why Software Architecture Matters]]
- [[#Relational Databases|Relational Databases]]
- [[#Relational Database Terminology|Relational Database Terminology]]
- [[#Tables and Relationships|Tables and Relationships]]
- [[#Keys|Keys]]
- [[#Relation Schema Notation|Relation Schema Notation]]
- [[#Integrity|Integrity]]
- [[#SQL|SQL]]
- [[#Basic SQL Query Structure|Basic SQL Query Structure]]
- [[#SQL Comparison Operators|SQL Comparison Operators]]
- [[#NULL|NULL]]
- [[#Joins|Joins]]
- [[#Transactions|Transactions]]
- [[#Software Architecture|Software Architecture]]
- [[#Layered Architecture|Layered Architecture]]
- [[#MVC|MVC]]
- [[#DAO Pattern|DAO Pattern]]
- [[#Repository and DAO|Repository and DAO]]
- [[#Separation of Concerns|Separation of Concerns]]
- [[#Important Words|Important Words]]

---

# Why Databases Are Used

Software often needs to store information permanently.

Examples of useful data:

- User accounts
- Password hashes
- Products
- Orders
- Bank transactions
- Messages
- Vehicle information
- Sensor data
- Music and playlists
- School courses and grades

Databases are used in almost every type of software that needs to save and retrieve information.

They are used in:

- Websites
- Mobile applications
- Desktop software
- Cars
- Radios
- Medical systems
- Banking systems
- Games
- Operating systems
- Embedded devices

A database allows an application to store data in a structured way and retrieve it efficiently.

---

# File-Based Approach

Before database systems became common, applications often stored information directly in files.

Examples:

- Text files
- CSV files
- JSON files
- XML files
- Binary files

A file-based system can be useful for small applications, but it becomes difficult to manage as the amount of data and number of users grows.

## Problems with File-Based Storage

### Data Redundancy

The same data may be stored in multiple files.

For example, a customer's address might appear in:

- An order file
- An invoice file
- A customer file

If the address changes, every copy must be updated.

This can lead to inconsistent data.

### Difficult Access Control

Files usually depend on the operating system's file permissions.

This does not provide detailed database-level access control.

For example, it may be difficult to allow someone to:

- Read customer names
- Update customer addresses
- But not read passwords or payment information

Databases usually provide more specific permissions.

### Limited Concurrent Access

Concurrency means that multiple users or processes access data at the same time.

With ordinary files, concurrent access can cause problems:

- Two users overwrite each other's changes
- Data can become corrupted
- One user may read incomplete data
- It can be difficult to know which version is correct

Database systems are designed to handle concurrent access.

### Difficult Data Searching

Finding specific information in a large file may require reading the entire file.

For example, finding all customers from a particular city can be inefficient in a large text file.

Databases can use indexes and query optimizers to make searches faster.

### Difficult Data Validation

A file-based system may not automatically prevent invalid data.

For example:

- A customer's age could be negative
- An order could refer to a customer who does not exist
- Two users could accidentally receive the same identifier

Databases can enforce rules called constraints.

### Difficult Backup and Recovery

Database systems commonly provide tools for:

- Backups
- Restoring data
- Recovery after failures
- Transaction logging

These features are more difficult to implement correctly with ordinary files.

---

# File-Based Approach vs Shared Database

A shared database is a database that multiple users or applications can access and work with.

![[Pasted image 20260908083248.png]]

| File-Based Approach | Shared Database |
| ------------------- | --------------- |
| Data is stored in separate files | Data is managed centrally |
| More data redundancy | Redundancy can be reduced |
| Limited access control | Detailed access control |
| Difficult concurrent access | Designed for concurrent access |
| Limited validation | Constraints validate data |
| Searching can be inefficient | Queries and indexes improve searching |
| Difficult backup and recovery | Backup and recovery tools are available |
| Application manages much of the data logic | DBMS manages many data operations |

A database does not automatically solve every problem. It still needs good design, security, backups, and maintenance.

---

# Database, DBMS, and Database System

These terms are related but have different meanings.

## Database

A database is an organized collection of data.

For example, a school database may contain:

- Students
- Teachers
- Courses
- Class registrations
- Grades

The database is the actual stored data.

## DBMS

A DBMS, or **Database Management System**, is software used to create, manage, and access databases.

Examples include:

- PostgreSQL
- MySQL
- MariaDB
- Microsoft SQL Server
- Oracle Database
- SQLite
- MongoDB

A DBMS usually provides:

- Data storage
- Data retrieval
- Query processing
- User permissions
- Transactions
- Concurrency control
- Backup and recovery
- Data validation
- Indexing

## Database System

A database system consists of:

1. The database
2. The DBMS
3. Applications that use the database
4. Users and administrators
5. Hardware and operating system resources

```text
Users and applications
          |
          v
        DBMS
          |
          v
      Database
```

---

# Why Software Architecture Matters

Writing code is only one part of developing software.

Before implementing a system, developers need to make decisions such as:

- What data must be stored?
- Which tables are needed?
- How are tables related?
- Which users can access the data?
- Which parts of the application communicate with the database?
- Where should business rules be placed?
- How can the application be tested?
- How can the system be changed later?

These decisions are part of software architecture and database design.

Poor architecture can cause:

- Difficult maintenance
- Repeated code
- Security problems
- Slow development
- Difficult testing
- Strong dependencies between components
- Data inconsistencies

Good architecture separates responsibilities so that each part of the application has a clear purpose.

---

# Relational Databases

A relational database stores data in relations.

In everyday language, a relation is usually called a **table**.

A table consists of:

- Columns
- Rows

Example:

| student_id | first_name | last_name | email |
| ---------- | ---------- | --------- | ----- |
| 1 | Anna | Smith | anna@example.com |
| 2 | David | Jones | david@example.com |

The relational model is based on mathematical relations and sets.

In practice, relational databases use tables and SQL to organize and manipulate data.

---

# Relational Database Terminology

| Formal Term | Everyday Term | Meaning |
| ----------- | -------------- | ------- |
| Relation | Table | A collection of related data |
| Tuple | Row / Record | One item in a table |
| Attribute | Column / Field | A property of an item |
| Domain | Value range / Type | Valid values for an attribute |
| Degree | Number of columns | The number of attributes in a relation |
| Cardinality | Number of rows | The number of tuples in a relation |

## Relation

A relation is a table containing related data.

Example:

```text
Student(student_id, first_name, last_name, email)
```

## Tuple

A tuple is a single row in a relation.

```text
(1, 'Anna', 'Smith', 'anna@example.com')
```

## Attribute

An attribute is a column that describes a property of an entity.

Examples:

- `student_id`
- `first_name`
- `email`

## Domain

A domain is the set of valid values for an attribute.

Examples:

- `age` may be an integer between 0 and 150
- `email` may be a text value
- `created_at` may be a timestamp
- `is_active` may be a boolean

Domains help define which values are valid.

## Degree

The degree of a relation is the number of columns.

For this relation:

```text
Student(student_id, first_name, last_name, email)
```

The degree is `4`.

## Cardinality

The cardinality of a relation is the number of rows.

If the `Student` table contains 100 rows, its cardinality is 100.

---

# Tables and Relationships

A database usually contains multiple tables.

For example:

```text
Student
Course
Enrollment
```

A student can enroll in many courses, and a course can have many students.

This is a **many-to-many relationship**.

A separate table is commonly used to represent this relationship:

```text
Student 1 --- * Enrollment * --- 1 Course
```

The `Enrollment` table may contain:

| student_id | course_id | enrollment_date |
| ---------- | --------- | --------------- |
| 1 | 101 | 2026-09-01 |
| 1 | 102 | 2026-09-02 |
| 2 | 101 | 2026-09-03 |

Common relationship types include:

## One-to-One

One row in a table is related to one row in another table.

Example:

```text
Person 1 --- 1 Passport
```

## One-to-Many

One row in a table is related to many rows in another table.

Example:

```text
Customer 1 --- * Order
```

One customer can have many orders.

## Many-to-Many

Many rows in one table are related to many rows in another table.

Example:

```text
Student * --- * Course
```

A student can take many courses, and a course can contain many students.

Many-to-many relationships are usually implemented with a junction table, such as `Enrollment`.

---

# Keys

When discussing keys, we are usually talking about identifiers in a database.

Keys help us:

- Identify rows
- Prevent duplicates
- Connect tables
- Enforce relationships
- Find data efficiently

## Superkey

> [!definition] Superkey
> A superkey is any set of one or more attributes that uniquely identifies a tuple in a relation.

No two rows can have the same combination of values for a superkey.

Example:

```text
Student(student_id, first_name, last_name, email)
```

Possible superkeys might be:

```text
{student_id}
{email}
{student_id, first_name}
{student_id, email}
```

Some of these contain unnecessary attributes, but they still uniquely identify a row.

## Candidate Key

> [!definition] Candidate key
> A candidate key is a minimal superkey.

A candidate key uniquely identifies a row, and no attribute can be removed from it without losing uniqueness.

For example:

```text
{student_id}
{email}
```

Both could be candidate keys if both are unique.

However:

```text
{student_id, first_name}
```

would not be minimal if `student_id` alone is already unique.

A table can have multiple candidate keys.

## Primary Key

> [!definition] Primary key
> A primary key is the candidate key selected as the main identifier for a table.

A primary key should be:

- Unique
- Not null
- Stable
- As small as practical
- Available for every row

Example:

```sql
CREATE TABLE student (
    student_id INTEGER PRIMARY KEY,
    first_name VARCHAR(100),
    last_name VARCHAR(100),
    email VARCHAR(255)
);
```

A table has one primary key, although the primary key can contain multiple columns.

## Composite Primary Key

A composite primary key consists of more than one column.

Example:

```sql
CREATE TABLE enrollment (
    student_id INTEGER,
    course_id INTEGER,
    enrollment_date DATE,
    PRIMARY KEY (student_id, course_id)
);
```

This means that the combination of `student_id` and `course_id` must be unique.

The same student cannot enroll in the same course twice.

## Foreign Key

> [!definition] Foreign key
> A foreign key is an attribute, or group of attributes, that refers to a key in another table.

Foreign keys are used to connect tables.

```sql
CREATE TABLE enrollment (
    student_id INTEGER,
    course_id INTEGER,

    FOREIGN KEY (student_id)
        REFERENCES student(student_id),

    FOREIGN KEY (course_id)
        REFERENCES course(course_id)
);
```

A foreign key helps prevent references to rows that do not exist.

For example, an enrollment should not refer to a student that is not present in the `student` table.

## Natural Key

A natural key is an identifier that already exists in the real world.

Examples:

- ISBN for a book
- Country code
- Social security number
- Email address

Natural keys can be useful, but they may change or have privacy concerns.

## Surrogate Key

A surrogate key is an artificial identifier created by the database or application.

Examples:

```text
1
2
3
4
```

A generated integer or UUID is often used as a surrogate key.

Advantages include:

- Usually stable
- Usually short
- Does not depend on business data
- Easy to reference

---

# Relation Schema Notation

A relation schema describes the structure of a table.

Example:

```text
Student(student_id, first_name, last_name, email)
```

The table name is:

```text
Student
```

Its attributes are:

```text
student_id
first_name
last_name
email
```

A more detailed notation may identify keys:

```text
Student(
    student_id [PK],
    first_name,
    last_name,
    email [UNIQUE]
)
```

A foreign key may be written as:

```text
Enrollment(
    student_id [FK -> Student.student_id],
    course_id [FK -> Course.course_id],
    enrollment_date
)
```

In diagrams, primary keys and foreign keys are often marked explicitly.

---

# Integrity

Database integrity means that the data remains accurate, valid, and consistent.

Important types of integrity include:

- Entity integrity
- Referential integrity
- Domain integrity
- User-defined integrity

## Entity Integrity

> [!definition] Entity integrity
> Entity integrity requires every table row to have a unique and non-null primary key.

A primary key cannot be:

- `NULL`
- Duplicated

Example:

```sql
CREATE TABLE customer (
    customer_id INTEGER PRIMARY KEY,
    name VARCHAR(100)
);
```

The following data would be invalid:

| customer_id | name |
| ----------- | ---- |
| `NULL` | Anna |
| 1 | David |
| 1 | Maria |

The first row violates the non-null requirement.

The third row violates the uniqueness requirement.

## Referential Integrity

> [!definition] Referential integrity
> Referential integrity requires a foreign key value to refer to an existing row in the referenced table, or to be `NULL` when allowed.

Example:

```text
Customer
customer_id
-----------
1
2

Order
order_id | customer_id
---------|------------
101      | 1
102      | 2
```

An order with `customer_id = 99` would be invalid if customer 99 does not exist.

Referential integrity prevents orphaned records.

An orphaned record is a record that refers to something that no longer exists.

## Domain Integrity

Domain integrity ensures that values belong to the correct domain.

Examples:

- A price cannot be negative
- A date must be a valid date
- A required name cannot be empty
- An age must be an integer
- A status must be one of a defined set of values

Example:

```sql
CREATE TABLE product (
    product_id INTEGER PRIMARY KEY,
    name VARCHAR(100) NOT NULL,
    price DECIMAL(10, 2) CHECK (price >= 0)
);
```

## User-Defined Integrity

User-defined integrity consists of rules specific to the application or organization.

Examples:

- An employee's salary must be greater than zero
- A course cannot have more than 100 students
- An order cannot be shipped before it is paid
- A user must be at least 18 years old

Some rules can be enforced directly by database constraints. Other rules may need to be enforced in application code or database triggers.

## Constraints

A constraint is a rule enforced by the database.

Common constraints include:

### `PRIMARY KEY`

Uniquely identifies each row.

```sql
student_id INTEGER PRIMARY KEY
```

### `FOREIGN KEY`

Connects a row to another table.

```sql
course_id INTEGER REFERENCES course(course_id)
```

### `NOT NULL`

Requires a value.

```sql
name VARCHAR(100) NOT NULL
```

### `UNIQUE`

Prevents duplicate values.

```sql
email VARCHAR(255) UNIQUE
```

### `CHECK`

Requires a condition to be true.

```sql
age INTEGER CHECK (age >= 0)
```

### `DEFAULT`

Provides a value when no value is supplied.

```sql
created_at TIMESTAMP DEFAULT CURRENT_TIMESTAMP
```

---

# SQL

SQL stands for **Structured Query Language**.

SQL is used to communicate with relational database systems.

SQL can be used to:

- Create tables
- Insert data
- Read data
- Update data
- Delete data
- Define constraints
- Manage transactions
- Manage permissions

SQL is often divided into several categories.

## DDL — Data Definition Language

DDL defines database structures.

Common DDL commands:

- `CREATE`
- `ALTER`
- `DROP`
- `TRUNCATE`

Example:

```sql
CREATE TABLE student (
    student_id INTEGER PRIMARY KEY,
    name VARCHAR(100) NOT NULL
);
```

## DML — Data Manipulation Language

DML changes the data stored in tables.

Common DML commands:

- `INSERT`
- `UPDATE`
- `DELETE`

Example:

```sql
INSERT INTO student (student_id, name)
VALUES (1, 'Anna');
```

## DQL — Data Query Language

DQL is used to read data.

The most important command is:

```sql
SELECT
```

Example:

```sql
SELECT student_id, name
FROM student;
```

## DCL — Data Control Language

DCL manages permissions.

Common commands include:

- `GRANT`
- `REVOKE`

Example:

```sql
GRANT SELECT ON student TO reporting_user;
```

## TCL — Transaction Control Language

TCL manages transactions.

Common commands include:

- `COMMIT`
- `ROLLBACK`
- `SAVEPOINT`

Example:

```sql
BEGIN;

UPDATE account
SET balance = balance - 100
WHERE account_id = 1;

UPDATE account
SET balance = balance + 100
WHERE account_id = 2;

COMMIT;
```

---

# Basic SQL Query Structure

A simple query often follows this structure:

```sql
SELECT columns
FROM table
WHERE condition
ORDER BY column;
```

Example:

```sql
SELECT first_name, last_name
FROM student
WHERE student_id > 10
ORDER BY last_name;
```

Important clauses include:

- `SELECT` — chooses columns
- `FROM` — chooses the table
- `WHERE` — filters rows
- `ORDER BY` — sorts results
- `GROUP BY` — groups rows
- `HAVING` — filters groups
- `JOIN` — combines tables
- `LIMIT` — limits the number of rows

## Selecting All Columns

```sql
SELECT *
FROM student;
```

Although `SELECT *` is convenient, it is often better to specify the columns you actually need.

## Filtering Rows

```sql
SELECT *
FROM student
WHERE first_name = 'Anna';
```

## Sorting Results

```sql
SELECT *
FROM student
ORDER BY last_name ASC;
```

Descending order:

```sql
SELECT *
FROM student
ORDER BY last_name DESC;
```

## Removing Duplicates

The `DISTINCT` keyword removes duplicate results.

```sql
SELECT DISTINCT city
FROM customer;
```

---

# SQL Comparison Operators

Common comparison operators include:

| Operator | Meaning |
| -------- | ------- |
| `=` | Equal to |
| `<>` | Not equal to |
| `!=` | Not equal to in many systems |
| `<` | Less than |
| `>` | Greater than |
| `<=` | Less than or equal to |
| `>=` | Greater than or equal to |

Examples:

```sql
SELECT *
FROM product
WHERE price > 10;
```

```sql
SELECT *
FROM student
WHERE first_name = 'Anna';
```

```sql
SELECT *
FROM product
WHERE price <> 0;
```

Other useful operators include:

## `BETWEEN`

Checks whether a value is within a range.

```sql
SELECT *
FROM product
WHERE price BETWEEN 10 AND 100;
```

## `IN`

Checks whether a value matches one of several values.

```sql
SELECT *
FROM student
WHERE student_id IN (1, 2, 3);
```

## `LIKE`

Performs pattern matching.

```sql
SELECT *
FROM student
WHERE last_name LIKE 'Sm%';
```

The `%` symbol represents zero or more characters.

The `_` symbol represents one character.

## `AND`

Requires both conditions to be true.

```sql
SELECT *
FROM product
WHERE price > 10
  AND price < 100;
```

## `OR`

Requires at least one condition to be true.

```sql
SELECT *
FROM student
WHERE first_name = 'Anna'
   OR first_name = 'David';
```

## `NOT`

Negates a condition.

```sql
SELECT *
FROM product
WHERE NOT price = 0;
```

---

# `NULL`

`NULL` means that a value is unknown, missing, or not applicable.

`NULL` is not the same as:

- Zero
- An empty string
- The word `"NULL"`
- False

Incorrect:

```sql
WHERE email = NULL
```

Correct:

```sql
WHERE email IS NULL
```

To find values that are not null:

```sql
WHERE email IS NOT NULL
```

SQL uses three-valued logic:

- True
- False
- Unknown

Comparisons with `NULL` usually result in `UNKNOWN`.

For example:

```sql
NULL = NULL
```

does not evaluate to true.

To check for missing values, use:

```sql
IS NULL
```

or:

```sql
IS NOT NULL
```

---

# Joins

A join combines rows from multiple tables.

Example tables:

```text
Student(student_id, name)
Enrollment(student_id, course_id)
Course(course_id, title)
```

A query can combine them:

```sql
SELECT student.name, course.title
FROM student
JOIN enrollment
    ON student.student_id = enrollment.student_id
JOIN course
    ON enrollment.course_id = course.course_id;
```

Common join types include:

- `INNER JOIN`
- `LEFT JOIN`
- `RIGHT JOIN`
- `FULL OUTER JOIN`

## Inner Join

An `INNER JOIN` returns rows that have matching values in both tables.

```sql
SELECT customer.name, orders.order_id
FROM customer
INNER JOIN orders
    ON customer.customer_id = orders.customer_id;
```

## Left Join

A `LEFT JOIN` returns every row from the left table and matching rows from the right table.

If no match exists, the right-side columns contain `NULL`.

```sql
SELECT customer.name, orders.order_id
FROM customer
LEFT JOIN orders
    ON customer.customer_id = orders.customer_id;
```

This query can show customers who have no orders.

## Right Join

A `RIGHT JOIN` returns every row from the right table and matching rows from the left table.

## Full Outer Join

A `FULL OUTER JOIN` returns all rows from both tables.

Rows without a match contain `NULL` values for the missing side.

---

# Aggregation

Aggregate functions calculate a value from multiple rows.

Common aggregate functions include:

- `COUNT`
- `SUM`
- `AVG`
- `MIN`
- `MAX`

Examples:

```sql
SELECT COUNT(*)
FROM student;
```

```sql
SELECT AVG(price)
FROM product;
```

```sql
SELECT MAX(price)
FROM product;
```

## `GROUP BY`

`GROUP BY` groups rows with the same values.

```sql
SELECT city, COUNT(*)
FROM customer
GROUP BY city;
```

## `HAVING`

`HAVING` filters groups after grouping.

```sql
SELECT city, COUNT(*)
FROM customer
GROUP BY city
HAVING COUNT(*) > 10;
```

`WHERE` filters rows before grouping.

`HAVING` filters groups after grouping.

---

# Transactions

A transaction is a group of database operations treated as one logical unit.

A transaction should either:

- Complete entirely
- Or have no effect

Transactions are commonly described using the ACID properties.

## Atomicity

All operations in a transaction succeed, or none of them are applied.

## Consistency

A transaction takes the database from one valid state to another valid state.

## Isolation

Transactions should not incorrectly interfere with one another.

## Durability

After a transaction is committed, its changes should survive failures.

Example:

```sql
BEGIN;

UPDATE account
SET balance = balance - 50
WHERE account_id = 1;

UPDATE account
SET balance = balance + 50
WHERE account_id = 2;

COMMIT;
```

If something goes wrong before committing:

```sql
ROLLBACK;
```

## Savepoints

A savepoint allows part of a transaction to be rolled back.

```sql
BEGIN;

UPDATE account
SET balance = balance - 50
WHERE account_id = 1;

SAVEPOINT transfer_started;

UPDATE account
SET balance = balance + 50
WHERE account_id = 2;

ROLLBACK TO transfer_started;

COMMIT;
```

---

# Software Architecture

Software architecture describes the high-level structure of a software system.

It describes:

- Components
- Responsibilities
- Dependencies
- Communication
- Data flow
- Rules for organizing code

Architecture is not only about folders or programming languages.

It is about how the important parts of a system work together.

Good architecture should make software:

- Easier to understand
- Easier to test
- Easier to modify
- Easier to extend
- More reliable
- More secure

---

# Layered Architecture

Layered architecture separates an application into layers.

A common structure is:

```text
Presentation Layer
        |
        v
Application / Service Layer
        |
        v
Data Access Layer
        |
        v
Database
```

## Presentation Layer

The presentation layer interacts with the user.

Examples:

- Web pages
- REST controllers
- Mobile screens
- Command-line interfaces

Responsibilities:

- Receive input
- Validate basic input format
- Display output
- Communicate with the application layer

The presentation layer should not contain complex database logic.

## Application or Service Layer

The service layer contains application use cases and business logic.

Examples:

- Registering a student
- Placing an order
- Calculating a discount
- Checking whether a user may perform an action

This layer coordinates the other parts of the application.

## Data Access Layer

The data access layer communicates with the database.

Responsibilities:

- Execute SQL queries
- Insert records
- Update records
- Delete records
- Convert database results into application objects

The rest of the application should not need to know the details of every SQL query.

## Database Layer

The database layer stores and protects the data.

It contains:

- Tables
- Relationships
- Constraints
- Indexes
- Views
- Stored procedures, where applicable

---

# MVC

MVC stands for:

- Model
- View
- Controller

## Model

The model represents application data and related behavior.

Examples:

- `Student`
- `Course`
- `Order`
- `Product`

The model may contain validation or business rules, depending on the architecture.

## View

The view is the part of the application that displays information to the user.

Examples:

- HTML page
- Mobile interface
- Desktop window
- JSON response

## Controller

The controller receives input and coordinates a response.

A controller may:

1. Receive an HTTP request
2. Read input parameters
3. Call a service
4. Receive a result
5. Select a view or return a response

Example:

```text
User request
     |
     v
Controller
     |
     v
Service
     |
     v
DAO / Repository
     |
     v
Database
```

MVC helps separate user-interface concerns from data and application logic.

---

# DAO Pattern

DAO stands for **Data Access Object**.

A DAO is an object that provides methods for accessing a particular type of data.

Example:

```text
StudentDAO
- findById(id)
- findAll()
- save(student)
- update(student)
- delete(id)
```

The DAO hides database-specific operations from the rest of the application.

Example:

```java
Student student = studentDAO.findById(1);
```

The calling code does not need to know the exact SQL query used internally.

A DAO may use:

- SQL
- JDBC
- An ORM
- A database client library

---

# Repository and DAO

DAO and repository are related concepts, but they are not always identical.

A DAO is usually focused on data access and database operations.

A repository often represents a collection of domain objects and may provide more domain-oriented methods.

Example DAO-style method:

```text
findById(5)
```

Example repository-style method:

```text
findStudentsEnrolledIn(course)
```

The exact meaning depends on the application architecture.

---

# Separation of Concerns

Separation of concerns means dividing a system into parts with different responsibilities.

For example:

- A controller handles requests
- A service handles business rules
- A DAO handles database access
- A database stores data

Benefits include:

- Easier testing
- Easier maintenance
- Less duplicated code
- Fewer unintended dependencies
- Easier replacement of components
- Better organization

---

# Important Words

## Database Terms

- Database
- DBMS
- Database system
- Relational database
- Relation
- Table
- Tuple
- Row
- Record
- Attribute
- Column
- Field
- Domain
- Degree
- Cardinality
- Schema
- Database instance
- Entity
- Relationship
- Data redundancy
- Concurrency
- Constraint
- Index
- Query
- View
- Database administrator

## Relationship Terms

- One-to-one relationship
- One-to-many relationship
- Many-to-many relationship
- Junction table
- Associative table
- Entity
- Relationship
- Orphaned record

## Key Terms

- Key
- Superkey
- Candidate key
- Primary key
- Foreign key
- Composite key
- Natural key
- Surrogate key
- Unique key

## Integrity Terms

- Entity integrity
- Referential integrity
- Domain integrity
- User-defined integrity
- Data consistency
- Data validation
- Constraint
- `PRIMARY KEY`
- `FOREIGN KEY`
- `NOT NULL`
- `UNIQUE`
- `CHECK`
- `DEFAULT`

## SQL Terms

- SQL
- DDL
- DML
- DQL
- DCL
- TCL
- `SELECT`
- `INSERT`
- `UPDATE`
- `DELETE`
- `CREATE`
- `ALTER`
- `DROP`
- `TRUNCATE`
- `WHERE`
- `ORDER BY`
- `GROUP BY`
- `HAVING`
- `JOIN`
- `INNER JOIN`
- `LEFT JOIN`
- `RIGHT JOIN`
- `FULL OUTER JOIN`
- `DISTINCT`
- `BETWEEN`
- `IN`
- `LIKE`
- `NULL`
- `IS NULL`
- `IS NOT NULL`
- Aggregate function
- `COUNT`
- `SUM`
- `AVG`
- `MIN`
- `MAX`

## Transaction Terms

- Transaction
- `BEGIN`
- `COMMIT`
- `ROLLBACK`
- `SAVEPOINT`
- ACID
- Atomicity
- Consistency
- Isolation
- Durability

## Architecture Terms

- Software architecture
- Layered architecture
- Presentation layer
- Service layer
- Application layer
- Data access layer
- Database layer
- Separation of concerns
- MVC
- Model
- View
- Controller
- DAO
- Repository
- Business logic
- Dependency
- Component
- Data flow
- ORM
- JDBC




                         Organization
                       /      |       \
                      /       |        \
             Participants  Planners  Facilitators
                  |
                  v
          Participant Group
                  |
                  v
               Exercise
              /        \
             v          v
        Scenario       MSEL
           |             |
           v             v
         Events       Injections
           |
           v
       Incidents