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
SELECT s.first_name, s.last_name, p.programme_name FROM student s, programme p WHERE s.programme_id = 1 AND p.programme_id = 1;
```

## Exercise 2
A few more questions against the same demo database, this time also touching INSERT and a constraint you have already met: uniqueness.
1. Write an INSERT statement that adds a new student, Mette Poulsen
(mette.poulsen@student.aau.dk, born 2003-05-20), enrolled in the “Computer Sci-
ence” programme (programme_id = 2).
```sql
INSERT INTO student (first_name, last_name, email, birth_date, programme_id) VALUES ("Mette", "Poulsen","mette.poulsen@student.aau.dk", '2003-05-20', 2);
```
2. List the name and duration (in years) of every programme that is shorter than 3 years,
ordered alphabetically by programme name.
```sql
SELECT programme_name, duration_years FROM programme WHERE duration_years < 3 ORDER BY programme_name;
```
3. Without running it, explain in one sentence why the following INSERT would be rejected
by the database. Then run it yourself to check your answer.
```sql
INSERT INTO Student ( first_name , last_name , email ,
birth_date , programme_id )
VALUES ( 'Test' , 'Student', 'anna.jensen@student.aau.dk ', '2005 -01 -01', 1); 
```

First we though there was a problem with the way **Student** was written because the table is called student.. but that was not the issue because postgresql can figure that out all by it self. 

So we came to the conclusion that because the email anna.jensen@student.aau.dk was already present in the table and the column *email* is an **Candidate key**

## Exercise 3
A classmate wrote the following two tables for tracking a company’s employees and departments, but made several mistakes. Find as many problems as you can in terms of the keys and integrity rules from the lecture and rewrite the statements to fix them.

The one given
```sql
CREATE TABLE Employee (
	emp_id INTEGER ,
	first_name VARCHAR (50) NOT NULL,
	last_name VARCHAR (50) NOT NULL,
	salary VARCHAR (20)
);

CREATE TABLE Department (
	dept_id INTEGER,
	dept_name VARCHAR (100),
	emp_id INTEGER,
	FOREIGN KEY (emp_id) REFERENCES Employee (emp_id)
);
```

The rewrite
```sql
CREATE TABLE Employee (
    emp_id INTEGER PRIMARY KEY,
    first_name VARCHAR(50) NOT NULL,
    last_name VARCHAR(50) NOT NULL,
    salary DECIMAL(10,2),
    dept_id INTEGER,
    FOREIGN KEY (dept_id) REFERENCES Department(dept_id)
);

CREATE TABLE Department (
    dept_id INTEGER PRIMARY KEY,
    dept_name VARCHAR(100) NOT NULL
);
```

## Exercise 4
No SQL for this one – just work from the plain-English description below.
A small gym chain wants a database for its members and branches (locations). Every member
signs up at exactly one branch when they join, and every branch has many members. A member
has a name, an email address, and a join date. A branch has a name and a city.
Answer the following, in words:
• What are the two tables (entities) here, and what are their columns?
	The 2 tables that needs to be generated is **Branch** and **Member** 
	The coloumns for **Branch** would be:
		branch_id
		name
		city
	The coloumns for **Member** would be:
		member_id
		name
		email
		join_date
		branch_id
• What is a sensible primary key for each table?
	I would give **branch_id** as an *primary key*
	and give **member_id** as *primary key*
• Where do you need a foreign key, and which table/column does it reference?
	I would make **branch_id** an *foreign key* where it *references* to **Branch** table
• In one sentence, describe the cardinality of the relationship: how many branches can one
member belong to, and how many members can one branch have?
	A member can only be in one branch but a branch can have many members

How the table would look
```sql
CREATE TABLE Branch ( 
	branch_id INTEGER PRIMARY KEY, 
	name VARCHAR(100) NOT NULL, 
	city VARCHAR(100) NOT NULL 
); 

CREATE TABLE Member ( 
	member_id INTEGER PRIMARY KEY, 
	name VARCHAR(100) NOT NULL, 
	email VARCHAR(100) NOT NULL, 
	join_date DATE NOT NULL, 
	branch_id INTEGER NOT NULL, 
	FOREIGN KEY (branch_id) REFERENCES Branch(branch_id) 
);
```

## Exercise 6
Create a PostgreSQL database locally (see How-to-run-PostgreSQL.md in the extras/ folder
for a ready-to-use Docker setup).
1. Write CREATE TABLE statements for the Author, Book, and Order tables from Exercise

2. Use explicit constraints: primary keys, foreign keys, NOT NULL where appropriate, and reasonable data types.
3. Insert at least 5 rows into each table. Pay attention to the order in which you insert rows
	– what does the foreign key constraint require?
4. Write one SELECT query that lists, for every order, the customer name, the book title, and
the author’s name (i.e. a query that joins all three tables).
```sql
CREATE TABLE Author (
    author_id INTEGER PRIMARY KEY,
    name VARCHAR(50) NOT NULL,
    birth_year DATE NOT NULL,
    amount_of_books INTEGER NOT NULL,
    best_seller VARCHAR(50) NOT NULL
);

CREATE TABLE Book (
    book_id INTEGER PRIMARY KEY,
    name VARCHAR(50) NOT NULL,
    price DECIMAL(10,2) NOT NULL,
    year INTEGER NOT NULL,
    author_id INTEGER NOT NULL,
    FOREIGN KEY (author_id) REFERENCES Author(author_id)
);

CREATE TABLE Orders (
    order_id INTEGER PRIMARY KEY,
    seller VARCHAR(25) NOT NULL
);

CREATE TABLE OrderItem (
    order_id INTEGER NOT NULL,
    book_id INTEGER NOT NULL,
    quantity INTEGER NOT NULL DEFAULT 1,

    PRIMARY KEY (order_id, book_id),

    FOREIGN KEY (order_id) REFERENCES Orders(order_id),
    FOREIGN KEY (book_id) REFERENCES Book(book_id)
);
```

How to get total value of an order
```sql
SELECT o.order_id, o.seller, SUM(b.price * oi.quantity) AS total_value
FROM Orders as o JOIN OrderItem oi ON o.order_id = oi.order_id
JOIN Book b ON oi.book_id = b.book_id GROUP BY o.order_id, o.seller;
```

List all books from the first order
```sql
SELECT b.name, b.price, oi.quantity, b.price * oi.quantity AS item_total FROM OrderItem oi JOIN Book b ON oi.book_id = b.book_id WHERE oi.order_id = 1;
```