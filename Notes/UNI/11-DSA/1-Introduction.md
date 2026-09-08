---
Type: DSA
tags:
  - SQL
  - Relational-database
---

[Good source](https://www.postgresql.org/docs/8.1/functions-comparison.html)
you would learn ablut SQL, Software architecture, layered architecture, MVC and DAO

You can use databases for almost everything.
They exist in everything cars, radios, everything that is an computer that needs to store information.

# Agenda
```dataviewjs
const fileCache = app.metadataCache.getFileCache(dv.current().file); 

if (fileCache && fileCache.headings) { const headings = fileCache.headings.map(h => "#".repeat(h.level) + " " + h.heading); dv.list(headings); } else { dv.paragraph("No headings found in this file."); } ``` ### How it works * `app.metadataCache.getFileCache(...)` looks up Obsidian's cached structural data for the current note. * `fileCache.headings` pulls every heading along with its level (`#`, `##`, etc.) and text. * `dv.list(...)` renders the extracted headings as a bulleted list. <FollowUp> If you want to target a **different file** instead of the current note, or filter for **specific heading levels** (like only `H1` and `H2`), let me know and I can adjust the script for you. </FollowUp>
```


# File based approach 
Storing data in files. 
Files tend to have redundancy. 
Files do not have real access control. the only access control they have is more related to security of the computer.
They have no concurrent access. Meaning two people can open, edit it or both save.

# difference between files and shared database
![[Pasted image 20260908083248.png]]

# Database, DBMS, Database system 
they are related and are the software in the database, the database system is the software and the database.

there exist very many different relational databases.

# What is the point for software architecture
coding is not the important part of developing a software.
You need to figure out how many tables you need, databases and so on.

# types

| Formal term | Everyday term      |
| ----------- | ------------------ |
| Relation    | Table              |
| Tuple       | Row / Record       |
| Attribute   | Column / Field     |
| Domain      | Value range / type |
| Degree      | Number of columns  |
| Cardinality | Number of rows     |
# Key

## Why do we need keys
when talking about keys we really mean identifiers in databases

## Super keys
> [!definition] Superkey
> is any set of attributes that uniquely identifies a tuple in a realation
> No two rows can share the same combination

## Candidate key
> [!definition] candidate key
> is a minimal superkey - remove any single attribute from it and it stops being unique

## Primary key and Foreign key


### Relation Schema Notation




