---
tags:
  - SQL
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

# SQL Joins, Subqueries, Set Operations, and CTEs

The previous lecture focused on querying one table at a time.

Real database questions often require data from multiple tables:

```text
Which members currently have overdue books, and what are the book titles?
```

This lecture introduces:

- `JOIN`
- Outer joins
- Self-joins
- Multi-table queries
- Subqueries
- Correlated subqueries
- Set operations
- Common table expressions
- Recursive queries

---

# Why Joins Are Needed

Library information is distributed across several tables:

```text
Member
- member_id
- first_name
- last_name

Loan
- member_id
- book_id
- due_date

Book
- book_id
- title
```

No single table contains the member's name, loan information, and book title.

A join combines related rows from multiple tables.

---

# Basic JOIN Syntax

```sql
SELECT columns
FROM table1
JOIN table2
    ON table1.key = table2.foreign_key;
```

Example:

```sql
SELECT b.title, c.copy_number, c.status
FROM Book AS b
JOIN Copy AS c
    ON b.book_id = c.book_id;
```

The `ON` condition specifies how rows should be matched.

A join is normally based on a primary key and a foreign key.

---

# INNER JOIN

An `INNER JOIN` returns only rows with a match in both tables.

```sql
SELECT b.title, c.copy_number, c.status
FROM Book AS b
INNER JOIN Copy AS c
    ON b.book_id = c.book_id;
```

`JOIN` by itself means `INNER JOIN`.

```sql
FROM Book AS b
JOIN Copy AS c
```

is equivalent to:

```sql
FROM Book AS b
INNER JOIN Copy AS c
```

If a book has no matching copy, it is excluded.

If a copy references no matching book, it is also excluded.

---

# LEFT JOIN

A `LEFT JOIN` keeps every row from the left table.

Matching rows from the right table are attached when available.

If no match exists, right-side columns become `NULL`.

```sql
SELECT b.book_id, b.title, l.loan_id
FROM Book AS b
LEFT JOIN Loan AS l
    ON b.book_id = l.book_id;
```

This means:

> Return all books, together with their loans if they have any.

Books that have never been borrowed still appear:

```text
book_id | title              | loan_id
6       | Guards! Guards!    | NULL
53      | Beloved            | NULL
```

## Finding Rows with No Match

```sql
SELECT b.book_id, b.title
FROM Book AS b
LEFT JOIN Loan AS l
    ON b.book_id = l.book_id
WHERE l.loan_id IS NULL;
```

This finds books that have never appeared in a loan.

---

# RIGHT JOIN

A `RIGHT JOIN` keeps every row from the right table.

```sql
SELECT b.title, l.loan_id
FROM Book AS b
RIGHT JOIN Loan AS l
    ON b.book_id = l.book_id;
```

This is equivalent to reversing the table order and using `LEFT JOIN`:

```sql
SELECT b.title, l.loan_id
FROM Loan AS l
LEFT JOIN Book AS b
    ON b.book_id = l.book_id;
```

`RIGHT JOIN` is less commonly used because `LEFT JOIN` is usually easier to read.

---

# FULL OUTER JOIN

A `FULL OUTER JOIN` keeps every row from both tables.

Unmatched rows are padded with `NULL`.

```sql
SELECT b.title, l.loan_id
FROM Book AS b
FULL OUTER JOIN Loan AS l
    ON b.book_id = l.book_id;
```

This includes:

- Books with matching loans
- Books without loans
- Loans without matching books

Foreign key constraints often prevent unmatched rows on the foreign-key side, so `FULL OUTER JOIN` is less commonly needed.

---

# JOIN Conditions with Additional Filters

Conditions can be included in the `ON` clause.

```sql
SELECT b.title, l.due_date
FROM Book AS b
JOIN Loan AS l
    ON b.book_id = l.book_id
   AND l.return_date IS NULL;
```

This returns books that currently have an outstanding loan.

With an inner join, the following usually produces the same matching rows:

```sql
SELECT b.title, l.due_date
FROM Book AS b
JOIN Loan AS l
    ON b.book_id = l.book_id
WHERE l.return_date IS NULL;
```

However, with outer joins, moving conditions between `ON` and `WHERE` can change the result.

---

# The ON vs WHERE Trap

Consider the requirement:

> Show every member, with overdue loans attached if they have any.

## Condition in ON

```sql
SELECT
    m.member_id,
    m.first_name,
    l.loan_id,
    l.due_date
FROM Member AS m
LEFT JOIN Loan AS l
    ON m.member_id = l.member_id
   AND l.return_date IS NULL
   AND l.due_date < CURRENT_DATE;
```

This preserves every member.

Members without overdue loans receive `NULL` values for the loan columns.

## Condition in WHERE

```sql
SELECT
    m.member_id,
    m.first_name,
    l.loan_id,
    l.due_date
FROM Member AS m
LEFT JOIN Loan AS l
    ON m.member_id = l.member_id
WHERE l.return_date IS NULL
  AND l.due_date < CURRENT_DATE;
```

This can remove members without matching loans.

For a `LEFT JOIN`:

- `ON` decides which right-side rows match
- `WHERE` filters the final result after `NULL` padding

If a member has no matching loan, `l.due_date` is `NULL`.

```sql
NULL < CURRENT_DATE
```

evaluates to `UNKNOWN`, so the `WHERE` clause removes that row.

The `LEFT JOIN` has effectively been changed into an inner-style result.

## Rule

> Put conditions that control matching in `ON`.

> Put final-result filters in `WHERE`.

A null check such as:

```sql
WHERE l.loan_id IS NULL
```

is different because it intentionally finds unmatched rows.

---

# Self-Joins

A self-join joins a table to itself.

Aliases are required to distinguish the two roles.

Suppose `Member.referred_by` stores the ID of another member:

```sql
SELECT
    m.first_name,
    r.first_name AS referred_by_first
FROM Member AS m
LEFT JOIN Member AS r
    ON m.referred_by = r.member_id
ORDER BY m.member_id;
```

Here:

- `m` represents the member
- `r` represents the member who made the referral

A self-join is useful for hierarchical or relationship data such as:

- Employees and managers
- Members and referrers
- Categories and parent categories
- Friends or followers

---

# CROSS JOIN

A `CROSS JOIN` returns every possible combination of rows.

```sql
SELECT *
FROM Author
CROSS JOIN Book;
```

If there are:

```text
42 authors × 80 books
```

the result contains:

```text
3360 rows
```

This is called a Cartesian product.

It is occasionally useful, but is often accidental.

An old-style query such as:

```sql
SELECT *
FROM Author, Book;
```

without a join condition produces the same Cartesian product.

---

# JOIN ... ON vs JOIN ... USING

## Using ON

```sql
SELECT b.title, c.copy_number, c.status
FROM Book AS b
JOIN Copy AS c
    ON b.book_id = c.book_id;
```

`ON` is fully flexible and works when:

- Column names differ
- Multiple conditions are required
- The join is not a simple equality

## Using USING

```sql
SELECT title, copy_number, status
FROM Book
JOIN Copy USING (book_id);
```

`USING` works only when both tables have a column with the same name.

It also returns one combined `book_id` column instead of two separate columns.

`ON` is more common because it works in every join situation.

---

# Joining Multiple Tables

Joins can be chained to combine three or more tables.

```sql
SELECT
    m.first_name,
    b.title,
    a.last_name AS author_last
FROM Member AS m
JOIN Loan AS l
    ON m.member_id = l.member_id
JOIN Book AS b
    ON l.book_id = b.book_id
JOIN BookAuthor AS ba
    ON b.book_id = ba.book_id
JOIN Author AS a
    ON ba.author_id = a.author_id
ORDER BY m.member_id;
```

This answers:

> Which member borrowed which book by which author?

Each new `JOIN` adds another related table.

---

# JOINs with GROUP BY

Joins can be combined with aggregation.

Example:

> Which authors have written books in more than one genre?

```sql
SELECT
    a.first_name,
    a.last_name,
    COUNT(DISTINCT g.genre) AS num_genres
FROM Author AS a
JOIN BookAuthor AS ba
    ON a.author_id = ba.author_id
JOIN BookGenre AS g
    ON ba.book_id = g.book_id
GROUP BY
    a.author_id,
    a.first_name,
    a.last_name
HAVING COUNT(DISTINCT g.genre) > 1
ORDER BY num_genres DESC;
```

`DISTINCT` prevents the same genre from being counted more than once for an author.

---

# Subqueries

A subquery is a complete query nested inside another query.

Subqueries can appear in:

- `WHERE`
- `FROM`
- `SELECT`

The inner query supplies data to the outer query.

---

# IN with a Subquery

`IN` checks whether a value appears in the subquery result.

```sql
SELECT first_name, last_name
FROM Member
WHERE member_id IN (
    SELECT member_id
    FROM Loan
    WHERE return_date IS NULL
      AND due_date < CURRENT_DATE
);
```

This finds members who have at least one overdue, unreturned loan.

The query reads naturally as:

> Return members whose ID is in the list of members with overdue loans.

Unlike a normal join, this does not produce duplicate member rows when a member has multiple matching loans.

---

# NOT IN with a Subquery

```sql
SELECT COUNT(*)
FROM Book
WHERE book_id NOT IN (
    SELECT book_id
    FROM BookGenre
    WHERE genre = 'Fantasy'
);
```

This finds books that are not tagged as fantasy.

## The NULL Problem with NOT IN

`NOT IN` can behave unexpectedly if the subquery returns `NULL`.

```sql
SELECT COUNT(*)
FROM Member
WHERE member_id NOT IN (
    SELECT referred_by
    FROM Member
);
```

If the subquery contains a `NULL`, comparisons with `NOT IN` can become `UNKNOWN`, causing no rows to match.

Filtering out `NULL` values can avoid the problem:

```sql
SELECT COUNT(*)
FROM Member
WHERE member_id NOT IN (
    SELECT referred_by
    FROM Member
    WHERE referred_by IS NOT NULL
);
```

However, `NOT EXISTS` is usually safer.

---

# EXISTS

`EXISTS` checks whether the subquery returns at least one row.

```sql
SELECT first_name, last_name
FROM Member AS m
WHERE EXISTS (
    SELECT 1
    FROM Loan AS l
    WHERE l.member_id = m.member_id
      AND l.return_date IS NULL
);
```

The actual value selected inside `EXISTS` does not matter.

This is conventional:

```sql
SELECT 1
```

The query asks only:

> Does at least one matching row exist?

---

# NOT EXISTS

`NOT EXISTS` checks that the subquery returns no rows.

```sql
SELECT b.title
FROM Book AS b
WHERE NOT EXISTS (
    SELECT 1
    FROM Loan AS l
    WHERE l.book_id = b.book_id
);
```

This finds books that have never been borrowed.

`NOT EXISTS` is often preferable to `NOT IN` because it handles `NULL` values more safely.

---

# Single-Value Subqueries

A subquery that returns exactly one row and one column can be used with comparison operators.

```sql
SELECT title, publication_year
FROM Book
WHERE publication_year > (
    SELECT AVG(publication_year)
    FROM Book
);
```

This finds books published after the average publication year.

The subquery must return exactly one value.

If it returns multiple rows, PostgreSQL raises an error.

---

# Subqueries in FROM

A subquery in `FROM` creates a temporary result table called a derived table.

```sql
SELECT *
FROM (
    SELECT
        member_id,
        COUNT(*) AS num_loans
    FROM Loan
    GROUP BY member_id
) AS loan_counts
WHERE num_loans > 6
ORDER BY num_loans DESC;
```

The derived table must have an alias:

```sql
AS loan_counts
```

This is useful when the outer query needs to filter or process a calculated result.

---

# Scalar Subqueries in SELECT

A scalar subquery in the `SELECT` list must return one value for each outer row.

```sql
SELECT
    b.title,
    (
        SELECT COUNT(*)
        FROM Loan AS l
        WHERE l.book_id = b.book_id
    ) AS times_borrowed
FROM Book AS b
ORDER BY times_borrowed DESC
LIMIT 5;
```

This returns each book together with the number of times it was borrowed.

---

# Correlated Subqueries

A correlated subquery references a column from the outer query.

```sql
SELECT COUNT(*)
FROM Loan AS l
WHERE l.book_id = b.book_id;
```

The subquery depends on the current `b` row.

It cannot be run independently because `b.book_id` comes from the outer query.

## Non-Correlated Subquery

```sql
SELECT AVG(publication_year)
FROM Book;
```

This query is independent and returns the same value regardless of the outer row.

## Performance

A correlated subquery is conceptually evaluated once per outer row.

For 80 books, the borrowing-count query may be evaluated 80 times.

Database optimizers can sometimes rewrite it efficiently, but a join and aggregation may be clearer and faster:

```sql
SELECT
    b.title,
    COUNT(l.loan_id) AS times_borrowed
FROM Book AS b
LEFT JOIN Loan AS l
    ON b.book_id = l.book_id
GROUP BY b.book_id, b.title
ORDER BY times_borrowed DESC;
```

---

# Set Operations

Set operations combine the results of separate `SELECT` statements.

The queries must return:

- The same number of columns
- Compatible data types in corresponding positions

The main operators are:

```sql
UNION
UNION ALL
INTERSECT
EXCEPT
```

---

# UNION

`UNION` combines results and removes duplicates.

```sql
SELECT book_id
FROM BookGenre
WHERE genre = 'Mystery'

UNION

SELECT book_id
FROM BookGenre
WHERE genre = 'Science Fiction';
```

This returns books appearing in either result.

Mathematically:

```text
A ∪ B
```

---

# UNION ALL

`UNION ALL` combines results while keeping duplicates.

```sql
SELECT book_id
FROM BookGenre
WHERE genre = 'Mystery'

UNION ALL

SELECT book_id
FROM BookGenre
WHERE genre = 'Science Fiction';
```

If a book appears in both queries, it appears twice.

|Operator|Duplicates|
|---|---|
|`UNION`|Removed|
|`UNION ALL`|Kept|

`UNION ALL` is often faster because the database does not need to remove duplicates.

---

# INTERSECT

`INTERSECT` returns rows present in both result sets.

```sql
SELECT book_id
FROM BookGenre
WHERE genre = 'Mystery'

INTERSECT

SELECT book_id
FROM BookGenre
WHERE genre = 'Science Fiction';
```

This finds books tagged with both genres.

Mathematically:

```text
A ∩ B
```

---

# EXCEPT

`EXCEPT` returns rows in the first query that are not in the second.

```sql
SELECT book_id
FROM BookGenre
WHERE genre = 'Mystery'

EXCEPT

SELECT book_id
FROM BookGenre
WHERE genre = 'Science Fiction';
```

This finds books tagged as mystery but not science fiction.

`EXCEPT` is directional:

```text
A EXCEPT B
```

is not necessarily the same as:

```text
B EXCEPT A
```

---

# Ordering Set Operation Results

`ORDER BY` normally applies to the combined result.

```sql
(
    SELECT book_id
    FROM BookGenre
    WHERE genre = 'Mystery'

    UNION

    SELECT book_id
    FROM BookGenre
    WHERE genre = 'Science Fiction'
)
EXCEPT
SELECT book_id
FROM BookGenre
WHERE genre = 'Comedy'
ORDER BY book_id;
```

Parentheses make the intended order clear.

The output column names come from the first `SELECT`.

---

# Common Table Expressions

A common table expression, or CTE, uses `WITH`.

A CTE creates a named temporary result that can be used by the main query.

```sql
WITH loan_counts AS (
    SELECT
        member_id,
        COUNT(*) AS num_loans
    FROM Loan
    GROUP BY member_id
)
SELECT
    m.first_name,
    lc.num_loans
FROM Member AS m
JOIN loan_counts AS lc
    ON m.member_id = lc.member_id
WHERE lc.num_loans > 6
ORDER BY lc.num_loans DESC;
```

A CTE is similar to a derived table, but it is usually easier to read.

## CTE Structure

```sql
WITH name AS (
    SELECT ...
)
SELECT ...
FROM name;
```

CTEs are useful when:

- A query has multiple logical steps
- A derived result needs a meaningful name
- A temporary result is referenced more than once
- A complex query needs to be easier to understand

---

# Recursive CTEs

A recursive CTE refers to its own result.

It is useful for hierarchical or graph-shaped data.

A recursive CTE has two parts:

1. Anchor query
2. Recursive query

General structure:

```sql
WITH RECURSIVE name AS (
    -- Anchor query
    SELECT ...

    UNION ALL

    -- Recursive query
    SELECT ...
    FROM name
    JOIN ...
)
SELECT *
FROM name;
```

`UNION ALL` accumulates rows from the anchor and recursive steps.

---

# Recursive Referral Example

Suppose members can refer other members:

```text
Member.referred_by → Member.member_id
```

To follow the referral chain:

```sql
WITH RECURSIVE referral_chain AS (
    -- Anchor: start with one member
    SELECT
        member_id,
        first_name,
        last_name,
        referred_by,
        0 AS depth
    FROM Member
    WHERE member_id = 25

    UNION ALL

    -- Recursive step: find the referrer
    SELECT
        m.member_id,
        m.first_name,
        m.last_name,
        m.referred_by,
        rc.depth + 1
    FROM Member AS m
    JOIN referral_chain AS rc
        ON m.member_id = rc.referred_by
)
SELECT first_name, last_name, depth
FROM referral_chain
ORDER BY depth;
```

The recursion stops when a member has no referrer.

---

# Recursive Query Safety

Recursive queries need a clear stopping condition.

Example:

```sql
WITH RECURSIVE numbers(n) AS (
    SELECT 1

    UNION ALL

    SELECT n + 1
    FROM numbers
    WHERE n < 10
)
SELECT n
FROM numbers;
```

The condition:

```sql
WHERE n < 10
```

prevents infinite recursion.

For graph data, also consider cycles.

A row may eventually point back to a previously visited row. Cycle detection or a visited-ID list may be required.

---

# JOINs vs Subqueries

Both joins and subqueries can answer related questions, but they express the logic differently.

## JOIN

Best when combining columns from related tables.

```sql
SELECT m.first_name, l.loan_date
FROM Member AS m
JOIN Loan AS l
    ON m.member_id = l.member_id;
```

## EXISTS

Best when asking whether a related row exists.

```sql
SELECT m.first_name
FROM Member AS m
WHERE EXISTS (
    SELECT 1
    FROM Loan AS l
    WHERE l.member_id = m.member_id
);
```

## IN

Best when checking membership in a list of values.

```sql
WHERE member_id IN (
    SELECT member_id
    FROM Loan
);
```

## NOT EXISTS

Best for finding rows with no related rows.

```sql
WHERE NOT EXISTS (
    SELECT 1
    FROM Loan AS l
    WHERE l.book_id = b.book_id
);
```

---

# The N+1 Query Problem

A common application mistake is running one query to load a list, followed by one query for each item.

```java
List<Member> members = getAllMembers();

for (Member member : members) {
    List<Loan> loans =
        getLoansForMember(member.getId());
}
```

For 50 members, this causes:

```text
1 query + 50 queries = 51 database round-trips
```

A single join can retrieve the data more efficiently:

```sql
SELECT m.*, l.*
FROM Member AS m
LEFT JOIN Loan AS l
    ON m.member_id = l.member_id;
```

This is one reason database libraries and ORMs provide eager-loading and lazy-loading options.

---

# Common Mistakes

|Mistake|Correction|
|---|---|
|Forgetting the join condition|Use `ON` or `USING`|
|Accidentally creating a Cartesian product|Check that related tables have a matching condition|
|Using `WHERE` to filter the right side of a `LEFT JOIN`|Move matching conditions into `ON`|
|Using `NOT IN` with possible `NULL` values|Prefer `NOT EXISTS`|
|Returning duplicate rows from a join|Use `DISTINCT`, aggregation, or `EXISTS` when appropriate|
|Using a scalar subquery that returns multiple rows|Ensure it returns exactly one value|
|Forgetting an alias for a derived table|Give every subquery in `FROM` an alias|
|Using a correlated subquery unnecessarily|Consider a join with `GROUP BY`|
|Combining incompatible set-operation queries|Use matching column counts and compatible types|
|Creating recursive SQL without a stopping condition|Add a termination rule and cycle protection|
|Running one query per object in application code|Use a join or batch query|

---

# Query Design Checklist

Before writing a multi-table query, ask:

1. Which tables contain the required information?
2. Which keys connect those tables?
3. Should unmatched rows be kept?
4. Is this an inner or outer join?
5. Does a condition belong in `ON` or `WHERE`?
6. Could the join create duplicate rows?
7. Would `EXISTS` better express the question?
8. Could `NOT IN` be affected by `NULL`?
9. Does a subquery return one value, a list, or rows?
10. Does a derived table have an alias?
11. Would a CTE make the query clearer?
12. If using recursion, what stops the recursion?

---

# Summary

`JOIN` combines columns from related rows across tables.

The main join types are:

```text
INNER JOIN       matching rows only
LEFT JOIN        every left row
RIGHT JOIN       every right row
FULL OUTER JOIN  every row from both sides
SELF JOIN        a table joined to itself
CROSS JOIN       every possible combination
```

Subqueries can be used in:

```text
WHERE
FROM
SELECT
```

The most important subquery operators are:

```text
IN          matches a value in a result list
NOT IN      matches no value, but is unsafe with NULL
EXISTS      checks whether a matching row exists
NOT EXISTS  checks that no matching row exists
```

Set operations combine query results:

```text
UNION
UNION ALL
INTERSECT
EXCEPT
```

CTEs use `WITH` to create named temporary results, while recursive CTEs repeatedly build rows for hierarchical or graph-shaped data.

The key practical rule is:

> Use joins to combine related data, subqueries to express nested conditions, set operations to combine result sets, and CTEs to organize multi-step queries.