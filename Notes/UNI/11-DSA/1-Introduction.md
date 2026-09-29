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

- Understand why databases are used
- Compare file-based storage with database systems
- Learn the difference between a database, DBMS, and database system
- Understand the relational model
- Learn important relational database terminology
- Understand keys and identifiers
- Learn about entity and referential integrity
- Understand basic SQL concepts
- Introduce software architecture
- Understand layered architecture
- Introduce MVC
- Introduce the DAO pattern
- Learn important database and architecture vocabulary

---

# Why Do We Use Databases?

Software often needs to store information permanently.

Examples of data that applications may need to store:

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
- Desktop applications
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

A file-based system can be useful for small applications, but it becomes difficult to manage as the amount of data and number of users increases.

## Problems with File-Based Storage

### Data redundancy

The same data may be stored in multiple files.

For example, a customer's address might appear in:

- An order file
- An invoice file
- A customer file

If the address changes, every copy must be updated.

This can lead to inconsistent data.

### Difficult access control

Files usually depend on the operating system's file permissions.

This does not provide detailed database-level access control.

For example, it may be difficult to allow someone to:

- Read customer names
- Update customer addresses
- But not read passwords or payment information

Databases usually provide more specific permissions.

### Limited concurrent access

Concurrency means that multiple users or processes access data at the same time.

With ordinary files, concurrent access can cause problems:

- Two users overwrite each other's changes
- Data can become corrupted
- One user may read incomplete data
- It can be difficult to know which version is correct

Database systems are designed to handle concurrent access.

### Difficult data searching

Finding specific information in a large file may require reading the entire file.

For example, finding all customers from a particular city can be inefficient in a large text file.

Databases can use indexes and query optimizers to make searches faster.

### Difficult data validation

A file-based system may not automatically prevent invalid data.

For example:

- A customer's age could be negative
- An order could refer to a customer who does not exist
- Two users could accidentally receive the same identifier

Databases can enforce rules called constraints.

### Difficult backup and recovery

Database systems commonly provide tools for:

- Backups
- Restoring data
- Recovery after failures
- Transaction logging

These features are more difficult to implement correctly with ordinary files.

---

# File-Based Approach vs. Shared Database

![[Pasted image 20260908083248.png]]

| File-Based Approach | Database System |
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

A **database** is an organized collection of data.

For example, a school database may contain:

- Students
- Teachers
- Courses
- Class registrations
- Grades

The database is the actual stored data.

## DBMS

A **DBMS**, or Database Management System, is software used to create, manage, and access databases.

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

A **database system** consists of:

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