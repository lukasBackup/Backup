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
# SQL Single-Table Queries and Aggregation

The goal of this lecture is to retrieve and summarize data from a single table using `SELECT` queries.

We learn how to:

- Select columns
- Filter rows
- Handle `NULL`
- Sort and paginate results
- Rename columns with aliases
- Count and summarize data
- Group rows
- Filter groups with `HAVING`

---

# Basic SELECT Queries

A basic query follows this structure:

```sql
SELECT column1, column2
FROM table_name
WHERE condition;
```

## Selecting Specific Columns

```sql
SELECT title, publication_year
FROM Book;
```

This returns only the selected columns from every row.

## Selecting All Columns

```sql
SELECT *
FROM Book;
```

`*` means all columns.

It is useful for exploration, but selecting specific columns is usually clearer and more efficient.

---

# Filtering Rows with WHERE

`WHERE` filters rows before they are returned.

```sql
SELECT title, publication_year
FROM Book
WHERE publication_year > 1950;
```

Only books with a publication year greater than `1950` are returned.

The condition is evaluated separately for every row.

---

# Comparison Operators

|Operator|Meaning|
|---|---|
|`=`|Equal to|
|`!=` or `<>`|Not equal to|
|`<`|Less than|
|`>`|Greater than|
|`<=`|Less than or equal to|
|`>=`|Greater than or equal to|

Examples:

```sql
SELECT last_name, birth_year
FROM Author
WHERE birth_year < 1900;
```

```sql
SELECT title
FROM Book
WHERE publication_year >= 1950;
```

Comparison operators can be used with:

- Numbers
- Dates
- Text
- Boolean values

---

# Logical Operators

## AND

`AND` requires both conditions to be true.

```sql
SELECT title
FROM Book
WHERE publication_year < 1950
  AND isbn IS NOT NULL;
```

Both conditions must be satisfied.

## OR

`OR` requires at least one condition to be true.

```sql
SELECT title
FROM Book
WHERE publication_year < 1940
   OR publication_year > 1990;
```

A book is returned if either condition is true.

## NOT

`NOT` reverses a condition.

```sql
SELECT title
FROM Book
WHERE NOT (publication_year < 1950);
```

This is equivalent to:

```sql
SELECT title
FROM Book
WHERE publication_year >= 1950;
```

## Parentheses

Use parentheses when combining `AND` and `OR`.

```sql
SELECT title
FROM Book
WHERE publication_year < 1950
  AND (isbn IS NOT NULL OR title LIKE 'The%');
```

`AND` has higher precedence than `OR`, so parentheses make the intended logic clearer.

---

# Pattern Matching with LIKE

`LIKE` searches for text patterns.

## Wildcards

|Wildcard|Meaning|
|---|---|
|`%`|Zero or more characters|
|`_`|Exactly one character|

## Starts With

```sql
SELECT first_name, last_name
FROM Author
WHERE last_name LIKE 'Tol%';
```

Matches names beginning with `Tol`.

## Contains

```sql
SELECT first_name, last_name
FROM Author
WHERE last_name LIKE '%kien%';
```

Matches names containing `kien`.

## Ends With

```sql
SELECT title
FROM Book
WHERE title LIKE '%Ring';
```

## One Unknown Character

```sql
SELECT title
FROM Book
WHERE title LIKE '_nimal%';
```

The first character can be anything, followed by `nimal`.

In PostgreSQL:

```sql
LIKE
```

is normally case-sensitive, while:

```sql
ILIKE
```

performs case-insensitive matching.

---

# Matching Values with IN

`IN` checks whether a value matches one of several values.

```sql
SELECT book_id, genre
FROM BookGenre
WHERE genre IN ('Fantasy', 'Mystery', 'Science Fiction');
```

This is equivalent to:

```sql
WHERE genre = 'Fantasy'
   OR genre = 'Mystery'
   OR genre = 'Science Fiction'
```

`IN` is usually easier to read.

---

# Range Queries with BETWEEN

`BETWEEN` checks whether a value falls within an inclusive range.

```sql
SELECT title, publication_year
FROM Book
WHERE publication_year BETWEEN 1940 AND 1960;
```

This includes both endpoints.

It is equivalent to:

```sql
WHERE publication_year >= 1940
  AND publication_year <= 1960;
```

For dates:

```sql
SELECT *
FROM Loan
WHERE loan_date BETWEEN '2026-01-01' AND '2026-06-30';
```

---

# Working with NULL

`NULL` means that no value is recorded.

It is not the same as:

- `0`
- An empty string
- `FALSE`
- The text `'NULL'`

## Testing for NULL

Use:

```sql
IS NULL
```

or:

```sql
IS NOT NULL
```

Example:

```sql
SELECT loan_id, member_id, book_id, due_date
FROM Loan
WHERE return_date IS NULL;
```

This finds loans that have not yet been returned.

```sql
SELECT loan_id
FROM Loan
WHERE return_date IS NOT NULL;
```

This finds loans that have been returned.

## Why `= NULL` Is Incorrect

Do not write:

```sql
WHERE return_date = NULL;
```

This does not find `NULL` values.

Use:

```sql
WHERE return_date IS NULL;
```

Comparing a value with `NULL` using `=` produces `UNKNOWN`, not `TRUE`.

---

# SQL Three-Valued Logic

SQL conditions can evaluate to:

```text
TRUE
FALSE
UNKNOWN
```

A `WHERE` clause only keeps rows where the condition is `TRUE`.

Rows evaluating to either `FALSE` or `UNKNOWN` are removed.

## AND

|AND|TRUE|FALSE|UNKNOWN|
|---|---|---|---|
|TRUE|TRUE|FALSE|UNKNOWN|
|FALSE|FALSE|FALSE|FALSE|
|UNKNOWN|UNKNOWN|FALSE|UNKNOWN|

Important rules:

```text
FALSE AND anything = FALSE
TRUE AND UNKNOWN = UNKNOWN
```

## OR

|OR|TRUE|FALSE|UNKNOWN|
|---|---|---|---|
|TRUE|TRUE|TRUE|TRUE|
|FALSE|TRUE|FALSE|UNKNOWN|
|UNKNOWN|TRUE|UNKNOWN|UNKNOWN|

Important rules:

```text
TRUE OR anything = TRUE
FALSE OR UNKNOWN = UNKNOWN
```

## NOT

|Value|NOT value|
|---|---|
|`TRUE`|`FALSE`|
|`FALSE`|`TRUE`|
|`UNKNOWN`|`UNKNOWN`|

Therefore:

```sql
NOT (return_date = NULL)
```

is still `UNKNOWN` and does not correctly find non-`NULL` values.

Use:

```sql
return_date IS NOT NULL
```

---

# Sorting Results with ORDER BY

`ORDER BY` controls the order of returned rows.

```sql
SELECT title, publication_year
FROM Book
ORDER BY publication_year;
```

Ascending order is the default.

Explicitly write:

```sql
ORDER BY publication_year ASC;
```

For descending order:

```sql
SELECT title, publication_year
FROM Book
ORDER BY publication_year DESC;
```

---

# Sorting by Multiple Columns

Multiple columns can be used to break ties.

```sql
SELECT last_name, first_name, birth_year
FROM Author
ORDER BY birth_year ASC, last_name ASC;
```

The result is sorted:

1. By `birth_year`
2. Then by `last_name` when birth years match

Each column can have its own direction:

```sql
ORDER BY birth_year ASC, last_name DESC;
```

---

# LIMIT and OFFSET

## LIMIT

`LIMIT` restricts the number of rows returned.

```sql
SELECT title, publication_year
FROM Book
ORDER BY publication_year DESC
LIMIT 3;
```

This returns the three newest books.

`LIMIT` should normally be used with `ORDER BY`.

Without sorting, the database is not required to return rows in a predictable order.

## OFFSET

`OFFSET` skips a number of rows.

```sql
SELECT title
FROM Book
ORDER BY book_id
LIMIT 3 OFFSET 3;
```

This skips the first three rows and returns the next three.

## Pagination

For page-based results:

```text
offset = (page_number - 1) × page_size
```

Example:

```sql
-- Page 2, with 3 results per page
SELECT title
FROM Book
ORDER BY book_id
LIMIT 3 OFFSET 3;
```

---

# Column Aliases

An alias temporarily renames a column in the result.

```sql
SELECT
    last_name AS surname,
    birth_year AS born
FROM Author;
```

The underlying table is not changed.

Aliases are especially useful for expressions and aggregate results.

```sql
SELECT COUNT(*) AS total_loans
FROM Loan;
```

`AS` is optional in PostgreSQL, but using it improves readability.

---

# Table Aliases

A table alias gives a shorter name to a table.

```sql
SELECT b.title, b.publication_year
FROM Book AS b
WHERE b.publication_year > 1950;
```

Table aliases are particularly important when queries later use multiple tables.

---

# NULL Values in Sorting

PostgreSQL treats `NULL` as larger than ordinary values by default.

Therefore:

```sql
ORDER BY publication_year ASC;
```

places `NULL` values last.

```sql
ORDER BY publication_year DESC;
```

places `NULL` values first.

The order can be controlled explicitly:

```sql
SELECT title, publication_year
FROM Book
ORDER BY publication_year ASC NULLS FIRST;
```

or:

```sql
SELECT title, publication_year
FROM Book
ORDER BY publication_year DESC NULLS LAST;
```

---

# Combining SELECT Clauses

A complete single-table query can combine filtering, sorting, and limiting.

```sql
SELECT title, publication_year
FROM Book
WHERE publication_year IS NOT NULL
ORDER BY publication_year DESC
LIMIT 5 OFFSET 0;
```

This means:

1. Select the title and publication year.
2. Remove books without a recorded year.
3. Sort by newest publication year.
4. Return the first five rows.

---

# Aggregate Functions

Aggregate functions summarize multiple rows into one value.

|Function|Purpose|
|---|---|
|`COUNT(*)`|Counts all rows|
|`COUNT(column)`|Counts non-`NULL` values|
|`SUM(column)`|Calculates a total|
|`AVG(column)`|Calculates an average|
|`MIN(column)`|Finds the smallest value|
|`MAX(column)`|Finds the largest value|

When used without `GROUP BY`, an aggregate function summarizes the entire table.

---

# COUNT

## COUNT(*)

`COUNT(*)` counts every row.

```sql
SELECT COUNT(*) AS total_loans
FROM Loan;
```

Rows are counted even if their columns contain `NULL`.

## COUNT(column)

`COUNT(column)` counts only rows where that column is not `NULL`.

```sql
SELECT COUNT(return_date) AS returned_loans
FROM Loan;
```

This counts returned loans because returned loans have a value in `return_date`.

## COUNT(*) vs COUNT(column)

Suppose the table contains:

|loan_id|return_date|
|---|---|
|1|`2026-05-14`|
|2|`NULL`|
|3|`2026-06-01`|
|4|`NULL`|

```sql
SELECT
    COUNT(*) AS all_loans,
    COUNT(return_date) AS returned_loans
FROM Loan;
```

Result:

|all_loans|returned_loans|
|---:|---:|
|4|2|

The important distinction is:

```text
COUNT(*)       counts rows
COUNT(column)  counts non-NULL values
```

---

# SUM

`SUM` adds numeric values.

```sql
SELECT SUM(due_date - loan_date) AS total_loan_days
FROM Loan;
```

In PostgreSQL, subtracting two `DATE` values produces the number of days between them.

`NULL` values are ignored by `SUM`.

---

# AVG

`AVG` calculates the average of numeric values.

```sql
SELECT AVG(due_date - loan_date) AS average_loan_days
FROM Loan;
```

`NULL` values are excluded from both the total and the number of values used to calculate the average.

---

# MIN and MAX

`MIN` returns the smallest value, while `MAX` returns the largest value.

```sql
SELECT
    MIN(join_date) AS earliest_member,
    MAX(join_date) AS newest_member
FROM Member;
```

They can be used with:

- Numbers
- Dates
- Text

For text, comparison is alphabetical.

`NULL` values are ignored.

---

# GROUP BY

`GROUP BY` divides rows into groups based on one or more columns.

An aggregate function is then calculated separately for each group.

```sql
SELECT genre, COUNT(*) AS num_books
FROM BookGenre
GROUP BY genre;
```

This produces one row per genre.

Example result:

|genre|num_books|
|---|---:|
|Fantasy|38|
|Science Fiction|31|
|Dystopian|12|
|Mystery|9|

---

# GROUP BY with Multiple Aggregates

Several aggregate functions can be used for each group.

```sql
SELECT
    member_id,
    COUNT(*) AS num_loans,
    AVG(due_date - loan_date) AS average_loan_days
FROM Loan
GROUP BY member_id;
```

This returns one row per member.

Each member's count and average are calculated only from that member's loans.

---

# WHERE vs HAVING

These clauses filter at different stages.

## WHERE

`WHERE` filters individual rows before grouping.

```sql
SELECT *
FROM Loan
WHERE return_date IS NULL;
```

## HAVING

`HAVING` filters groups after aggregation.

```sql
SELECT genre, COUNT(*) AS num_books
FROM BookGenre
GROUP BY genre
HAVING COUNT(*) > 5;
```

This returns only genres containing more than five books.

## Main Rule

> Use `WHERE` to filter rows.  
> Use `HAVING` to filter groups or aggregate results.

---

# Incorrect Aggregate Filtering

This is invalid:

```sql
SELECT genre, COUNT(*)
FROM BookGenre
WHERE COUNT(*) > 1
GROUP BY genre;
```

`WHERE` runs before grouping, so `COUNT(*)` does not exist yet.

The correct query is:

```sql
SELECT genre, COUNT(*) AS num_books
FROM BookGenre
GROUP BY genre
HAVING COUNT(*) > 1;
```

---

# Using WHERE and HAVING Together

Both clauses can appear in the same query.

```sql
SELECT
    member_id,
    COUNT(*) AS returned_loans
FROM Loan
WHERE return_date IS NOT NULL
GROUP BY member_id
HAVING COUNT(*) >= 3;
```

This means:

1. Keep only returned loans.
2. Group them by member.
3. Count the returned loans for each member.
4. Keep members with at least three returned loans.

---

# SQL Query Execution Order

SQL is written in one order but logically executed in another.

## Written Order

```sql
SELECT
FROM
WHERE
GROUP BY
HAVING
ORDER BY
LIMIT
OFFSET
```

## Logical Execution Order

```text
1. FROM
2. WHERE
3. GROUP BY
4. HAVING
5. SELECT
6. ORDER BY
7. LIMIT
8. OFFSET
```

This explains why:

- `WHERE` cannot use aggregate functions
- `HAVING` can use aggregate functions
- `ORDER BY` can often use a `SELECT` alias
- `LIMIT` is applied after sorting

---

# Full SELECT Syntax

```sql
SELECT column1, column2, ...
FROM table_name
WHERE condition
GROUP BY column1, column2, ...
HAVING group_condition
ORDER BY column1 [ASC | DESC]
LIMIT number
OFFSET number;
```

Only `SELECT` and `FROM` are required for the queries in this lecture.

|Clause|Required?|Purpose|
|---|---|---|
|`SELECT`|Yes|Chooses returned columns|
|`FROM`|Yes|Chooses the table|
|`WHERE`|No|Filters rows|
|`GROUP BY`|No|Creates groups|
|`HAVING`|No|Filters groups|
|`ORDER BY`|No|Sorts results|
|`LIMIT`|No|Limits result size|
|`OFFSET`|No|Skips rows|

The clauses must be written in this order.

---

# Practical Query Examples

## Books Published During a Period

```sql
SELECT title, publication_year
FROM Book
WHERE publication_year BETWEEN 1950 AND 1999
ORDER BY publication_year;
```

## Outstanding Loans

```sql
SELECT loan_id, member_id, book_id, due_date
FROM Loan
WHERE return_date IS NULL
ORDER BY due_date;
```

## Members Who Joined Recently

```sql
SELECT first_name, last_name, join_date
FROM Member
WHERE join_date >= '2026-01-01'
ORDER BY join_date DESC;
```

## Number of Loans per Member

```sql
SELECT member_id, COUNT(*) AS number_of_loans
FROM Loan
GROUP BY member_id
ORDER BY number_of_loans DESC;
```

## Genres with More Than Five Books

```sql
SELECT genre, COUNT(*) AS number_of_books
FROM BookGenre
GROUP BY genre
HAVING COUNT(*) > 5
ORDER BY number_of_books DESC;
```

---

# Parameterized Queries in Java

When SQL is used in application code, values should be passed as parameters rather than concatenated into SQL strings.

```java
String sql = "SELECT * FROM Member WHERE member_id = ?";

PreparedStatement statement =
    connection.prepareStatement(sql);

statement.setInt(1, memberId);

ResultSet result = statement.executeQuery();
```

The `?` is a placeholder for a value.

This approach:

- Separates SQL code from user input
- Avoids quoting problems
- Helps prevent SQL injection
- Allows the database to reuse query plans

Do not write:

```java
String sql =
    "SELECT * FROM Member WHERE member_id = " + memberId;
```

---

# Common Mistakes

|Mistake|Correction|
|---|---|
|Using `= NULL`|Use `IS NULL`|
|Using `!= NULL`|Use `IS NOT NULL`|
|Using aggregate functions in `WHERE`|Use `HAVING`|
|Forgetting `GROUP BY`|Group by every non-aggregate selected column|
|Using `LIMIT` without `ORDER BY`|Sort first for predictable results|
|Assuming `COUNT(*)` equals `COUNT(column)`|Remember that `COUNT(column)` ignores `NULL`|
|Forgetting that `BETWEEN` is inclusive|Use `>` or `<` when endpoints should be excluded|
|Mixing `AND` and `OR` without parentheses|Use parentheses to make the logic explicit|
|Concatenating user input into SQL|Use parameterized queries|
|Assuming `NULL` means zero or empty text|Treat `NULL` as missing or unknown data|

---

# Single-Table Query Checklist

Before running a query, ask:

1. Which table contains the required data?
2. Which columns should be returned?
3. Should rows be filtered with `WHERE`?
4. Are any values `NULL`?
5. Should the results be sorted?
6. Is pagination needed with `LIMIT` and `OFFSET`?
7. Should a column or expression have an alias?
8. Is an aggregate function required?
9. Should rows be grouped with `GROUP BY`?
10. Am I filtering rows with `WHERE` or groups with `HAVING`?
11. Does the query use the correct SQL clause order?
12. If values come from an application, are parameters used safely?

---

# Summary

Single-table SQL queries use:

```sql
SELECT
FROM
WHERE
ORDER BY
LIMIT
OFFSET
```

to retrieve and control rows.

Aggregate functions summarize data:

```sql
COUNT
SUM
AVG
MIN
MAX
```

`GROUP BY` calculates aggregates for separate groups, while `HAVING` filters those groups.

The most important rules are:

> `WHERE` filters rows before grouping.

> `HAVING` filters groups after aggregation.

> `COUNT(*)` counts rows, while `COUNT(column)` counts non-`NULL` values.

> Use `IS NULL` and `IS NOT NULL` instead of comparing with `NULL`.

> Use `ORDER BY` whenever the result needs a predictable order.