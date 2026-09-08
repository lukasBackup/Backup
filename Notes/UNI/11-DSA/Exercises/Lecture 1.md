# Introduction
This is the exercise sheet for Lecture 1. During the lecture you saw a live demo of a small
Student/Programme database. In this session you will:

• warm up, and then get more practice, with simple queries and inserts against that
Student/Programme database,
• spot and fix the mistakes in a flawed CREATE TABLE statement,
• identify primary and foreign key candidates in a brand-new mini-domain, and
• design, and then implement in PostgreSQL, a small relational schema for a bookshop.
You can set up a local PostgreSQL instance using the extras/ folder that accompanies this 

exercise sheet (see How-to-run-PostgreSQL.md). It will automatically load the Student/Programme

## Exercise 1: Warm-up – Querying Student and Programme
Recall the demo schema from the lecture:
**Programme**: *{programme_id: int, programme_name: string, duration_years: int }*
**Student**: *{student_id: int, first_name: string, last_name: string, email: string, birth_date: date, programme_id → Programme }*

Here, **Student.programme_id** records which degree programme a student is enrolled in: a genuine

one-to-many relationship, since each student has exactly one programme, and each programme
has many students.

Write SQL queries for the following. Test them against the demo database.
1. List the first name, last name, and birth date of all students.
	```sql
	SELECT first_name, last_name, birth_date FROM student;
	```
2. List the name and duration (in years) of all programmes longer than 2 years, ordered by
duration descending.
```sql
SELECT programme_name, duration_years FROM programme WHERE duration_years >= 2 ORDER BY duration_years dest;
```
3. List the first and last name of every student enrolled in the programme with programme_id = 1, together with the name of that programme (a first taste of JOIN – covered properly in Lecture 5).
```sql
SELECT s.first_name, s.last_name FROM student s, programme p WHERE s.programme_id = 1;
```