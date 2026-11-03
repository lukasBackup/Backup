---
tags:
  - SQL
  - DML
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

# SQL DML and Data Integrity

This lecture focuses on **changing data safely**.

Previous lectures mainly used:

```sql
SELECT
```

to read data.

This lecture introduces **DML**, or Data Manipulation Language:

```text
INSERT
UPDATE
DELETE
```

It also covers:

- Bulk imports
- Upserts
- Transactions
- `COMMIT` and `ROLLBACK`
- Foreign-key delete actions
- `TRUNCATE`
- Views
- Safe handling of unclear data

The central principle is:

> The database can execute the change, but you must decide what the change should mean.

---

# DML and the Life of a Record

A record typically has four stages:

```text
1. It arrives
2. It changes
3. It leaves
4. Other records may still depend on it
```

|Situation|SQL tools|
|---|---|
|Add data|`INSERT`, `COPY`|
|Change data|`UPDATE`|
|Remove data|`DELETE`, `TRUNCATE`|
|Handle dependencies|Foreign keys and `ON DELETE` actions|
|Undo a mistake|Transactions with `ROLLBACK`|
|Reuse a query|`CREATE VIEW`|

---

# INSERT

`INSERT` adds new rows to a table.

## Inserting One Row

```sql
INSERT INTO Author (first_name, last_name, birth_year)
VALUES ('Ursula', 'Le Guin', 1929);
```

The column list should normally be included.

The values must appear in the same order as the columns:

```text
first_name → Ursula
last_name  → Le Guin
birth_year → 1929
```

## Why Name the Columns?

Avoid:

```sql
INSERT INTO Author
VALUES (43, 'Ursula', 'Le Guin', 1929);
```

This depends on the table's column order.

If a column is added later, the statement may insert incorrect data or fail.

Prefer:

```sql
INSERT INTO Author (first_name, last_name, birth_year)
VALUES ('Ursula', 'Le Guin', 1929);
```

Columns that are omitted receive:

- Their default value, if one exists
- `NULL`, if no default exists
- An error, if the column is `NOT NULL` and has no default

---

# Inserting Multiple Rows

Several rows can be inserted in one statement.

```sql
INSERT INTO Author (first_name, last_name, birth_year)
VALUES
    ('Ursula', 'Le Guin', 1929),
    ('Octavia', 'Butler', 1947),
    ('Ted', 'Chiang', 1967);
```

This is usually better than sending three separate statements.

Advantages:

- Fewer database round-trips
- Faster bulk insertion
- One statement handles the entire batch

The operation is atomic: if one row violates a constraint, the whole statement fails.

---

# INSERT ... SELECT

`INSERT ... SELECT` copies rows produced by a query into another table.

```sql
INSERT INTO BookGenre (book_id, genre)
SELECT book_id, 'Classic'
FROM Book
WHERE publication_year < 1950;
```

This means:

> Add the genre `Classic` to every book published before 1950.

The data stays inside the database.

It is useful for:

- Copying data between tables
- Adding categories based on conditions
- Migrating existing records
- Creating summary or archive data

---

# Automatically Generated Keys

A primary key can be generated automatically.

```sql
CREATE TABLE Author (
    author_id SERIAL PRIMARY KEY,
    first_name VARCHAR(50),
    last_name VARCHAR(50),
    birth_year INTEGER
);
```

The `author_id` column is omitted from the insert:

```sql
INSERT INTO Author (first_name, last_name, birth_year)
VALUES ('Ursula', 'Le Guin', 1929);
```

The database generates the key.

## SERIAL

`SERIAL` is PostgreSQL shorthand for:

- An integer column
- A sequence that generates values automatically

Generated values are not reused after:

- `DELETE`
- `ROLLBACK`

Modern SQL often uses:

```sql
GENERATED ALWAYS AS IDENTITY
```

but this course uses `SERIAL`.

---

# RETURNING

`RETURNING` gives back values from rows affected by a statement.

```sql
INSERT INTO Member (first_name, last_name, email)
VALUES ('Lisa', 'Berg', 'lisa@example.com')
RETURNING member_id, join_date;
```

This can return:

- Generated primary keys
- Default values
- Inserted data
- Updated data
- Deleted rows

Without `RETURNING`, a second query may be needed to find the generated ID.

`RETURNING` also works with multiple rows:

```sql
INSERT INTO Author (first_name, last_name)
VALUES
    ('Author One', 'Example'),
    ('Author Two', 'Example')
RETURNING author_id, first_name, last_name;
```

---

# Handling Duplicate Rows with ON CONFLICT

A duplicate can occur when an inserted row violates a unique or primary-key constraint.

For example, `BookGenre` may use:

```sql
PRIMARY KEY (book_id, genre)
```

The same book cannot receive the same genre twice.

## ON CONFLICT DO NOTHING

```sql
INSERT INTO BookGenre (book_id, genre)
SELECT book_id, 'Classic'
FROM Book
WHERE publication_year < 1950
ON CONFLICT (book_id, genre) DO NOTHING;
```

This means:

> Insert the tag if it is missing; skip it if it already exists.

Without `ON CONFLICT`, one duplicate can cause the entire insert to fail.

---

# UPSERT with ON CONFLICT DO UPDATE

An upsert means:

```text
INSERT if the row does not exist
UPDATE if the row already exists
```

```sql
INSERT INTO Member (first_name, last_name, email, join_date)
VALUES (
    'Daniel',
    'Petersen',
    'daniel.petersen@example.dk',
    '2019-05-02'
)
ON CONFLICT (email)
DO UPDATE SET join_date = EXCLUDED.join_date;
```

`EXCLUDED` refers to the incoming row that could not be inserted.

```sql
EXCLUDED.join_date
```

means the new `join_date` supplied by the insert.

Only the columns listed in `DO UPDATE` change.

## Important Decision

An upsert requires a data ownership decision:

> If the row already exists, which source is trusted?

Do not automatically overwrite existing data without deciding whose value is correct.

---

# Importing Files with COPY

`COPY` loads many rows from a file.

```sql
COPY Member (first_name, last_name, email, join_date)
FROM '/path/to/new_members.csv'
WITH (
    FORMAT csv,
    HEADER true
);
```

This is much faster than inserting every row individually.

`HEADER true` tells PostgreSQL to skip the first line containing column names.

## COPY and \copy

`COPY` reads a file from the database server.

For a file on the local computer using `psql`, use:

```sql
\copy Member (first_name, last_name, email, join_date)
FROM '/path/to/new_members.csv'
WITH (FORMAT csv, HEADER true);
```

`\copy` reads the file from the computer where `psql` is running.

---

# Problems with Imported Data

Real files may contain:

```text
- Different character encodings
- Ambiguous dates
- Empty fields
- Invalid values
- Text that represents NULL
- Missing required values
```

Example:

```csv
first_name,last_name,email,join_date
Søren,Kjær,soren@example.com,15/03/2024
Line,Thomsen,NULL,2024-03-16
Mikkel,,mikkel@example.com,
Nikolaj,Lund,nikolaj@example.com,03/04/2024
```

Potential problems:

- Danish characters may be encoded as Latin-1 instead of UTF-8
- `NULL` may be text rather than a database `NULL`
- Empty surnames may violate `NOT NULL`
- `03/04/2024` could mean either 3 April or 4 March

Never guess ambiguous data.

---

# Staging Tables

Unclear or unreliable data should first be loaded into a staging table.

```sql
CREATE TABLE staging_members (
    first_name TEXT,
    last_name TEXT,
    email TEXT,
    join_date TEXT
);
```

Then import the file:

```sql
COPY staging_members
FROM '/path/to/new_members.csv'
WITH (
    FORMAT csv,
    HEADER true,
    ENCODING 'LATIN1',
    NULL 'NULL'
);
```

A staging table can use text columns so that invalid dates or missing values do not immediately stop the import.

After loading:

1. Inspect the rows
2. Fix what is certain
3. Reject or isolate unclear rows
4. Insert valid rows into the real table

The database should not silently invent the meaning of ambiguous data.

---

# UPDATE

`UPDATE` changes existing rows.

```sql
UPDATE Copy
SET status = 'lost'
WHERE book_id = 16
  AND copy_number = 1;
```

The two important parts are:

```sql
SET
```

What changes.

```sql
WHERE
```

Which rows change.

The `WHERE` clause works like it does in a `SELECT`.

---

# Preview an UPDATE Safely

Before running an update, test the condition with `SELECT`.

```sql
SELECT *
FROM Copy
WHERE book_id = 16
  AND copy_number = 1;
```

If the correct row appears, perform the update:

```sql
UPDATE Copy
SET status = 'lost'
WHERE book_id = 16
  AND copy_number = 1;
```

This helps prevent changing the wrong rows.

---

# UPDATE Without WHERE

An update without `WHERE` changes every row.

```sql
UPDATE Copy
SET status = 'lost';
```

This changes all copies, including available and borrowed copies.

The database will execute the command because the SQL is valid.

It cannot know that the missing `WHERE` was a mistake.

## Rule

> Never run a hand-written `UPDATE` without first checking which rows it will affect.

---

# UPDATE ... FROM

`UPDATE ... FROM` updates one table using information from another table.

```sql
UPDATE Copy AS c
SET status = 'lost'
FROM Book AS b
WHERE c.book_id = b.book_id
  AND b.title = 'Dune';
```

This marks every copy of `Dune` as lost.

`Copy` has `book_id`, but not the book title.

The `FROM Book` clause makes the title available.

The join condition is:

```sql
c.book_id = b.book_id
```

Without this condition, every copy could match every book.

---

# UPDATE ... RETURNING

`RETURNING` shows which rows were changed.

```sql
UPDATE Copy
SET status = 'withdrawn'
WHERE book_id = 16
RETURNING book_id, copy_number, status;
```

This is useful for:

- Checking the affected rows
- Getting changed values
- Confirming the update
- Avoiding a second query

---

# Transactions

A transaction groups statements into one unit of work.

```sql
BEGIN;

UPDATE Copy
SET status = 'lost'
WHERE book_id = 16
  AND copy_number = 1;

COMMIT;
```

Nothing becomes permanent until `COMMIT`.

If something is wrong:

```sql
ROLLBACK;
```

undoes the changes made since `BEGIN`.

---

# Safe UPDATE Routine

For a hand-written update:

```sql
BEGIN;

UPDATE Copy
SET status = 'lost'
WHERE book_id = 16
  AND copy_number = 1;

-- Check the result:
SELECT *
FROM Copy
WHERE book_id = 16
  AND copy_number = 1;

-- If the result is correct:
COMMIT;

-- Otherwise:
-- ROLLBACK;
```

Always check the affected-row count.

If you expected one row but PostgreSQL reports:

```text
UPDATE 157
```

stop and roll back.

---

# DELETE

`DELETE` removes rows from a table.

```sql
DELETE FROM Copy
WHERE book_id = 6;
```

This removes only copies belonging to book `6`.

## DELETE Without WHERE

```sql
DELETE FROM BookGenre;
```

This deletes every row from `BookGenre`.

Use a transaction when testing:

```sql
BEGIN;

DELETE FROM BookGenre;

-- Inspect the result if needed

ROLLBACK;
```

---

# DELETE ... RETURNING

`RETURNING` shows which rows were deleted.

```sql
DELETE FROM Copy
WHERE book_id = 6
RETURNING *;
```

This is useful for verifying exactly what was removed.

---

# Delete or Mark as Withdrawn?

Deleting data may destroy important history.

For example, copies may be referenced by old loans:

```text
Copy → Loan
```

If the copy is deleted, the loan history may be lost or the foreign key may block the deletion.

Instead, mark the copy as withdrawn:

```sql
UPDATE Copy
SET status = 'withdrawn'
WHERE book_id = 16;
```

The copy remains in the database, and its loan history is preserved.

Use deletion when:

- The row is genuinely obsolete
- No historical data depends on it
- No foreign key references it

Use a status such as:

```text
withdrawn
lost
inactive
archived
```

when history must be retained.

---

# TRUNCATE

`TRUNCATE` removes every row from a table quickly.

```sql
TRUNCATE TABLE staging_members;
```

It is useful for clearing temporary or import tables.

## Restarting Identity Values

`TRUNCATE` does not automatically reset a `SERIAL` sequence.

```sql
TRUNCATE TABLE demo_seq;
```

The next inserted ID continues from the previous sequence value.

To reset the identity:

```sql
TRUNCATE TABLE demo_seq
RESTART IDENTITY;
```

## TRUNCATE vs DELETE

|`DELETE`|`TRUNCATE`|
|---|---|
|Can use `WHERE`|Always removes every row|
|Removes rows individually|Clears table storage efficiently|
|Runs row-level delete triggers|Row-level triggers do not run|
|Locks deleted rows|Locks the whole table|
|Keeps identity sequence|Keeps it unless `RESTART IDENTITY` is specified|
|Can be rolled back in PostgreSQL|Can also be rolled back in PostgreSQL|

Both can be used inside a transaction:

```sql
BEGIN;

TRUNCATE TABLE staging_members;

ROLLBACK;
```

---

# Foreign-Key Dependencies

A row may be referenced by other rows.

Example:

```text
Member
  ↑
Loan
```

A loan references a member.

If the member is deleted, the database must decide what happens to the loans.

Foreign keys use `ON DELETE` actions to define this behavior.

---

# ON DELETE Actions

The main actions are:

```text
RESTRICT
NO ACTION
CASCADE
SET NULL
SET DEFAULT
```

|Action|Effect|
|---|---|
|`RESTRICT`|Rejects the delete immediately|
|`NO ACTION`|Rejects the delete, normally at the constraint check|
|`CASCADE`|Deletes dependent rows|
|`SET NULL`|Keeps dependent rows but clears the foreign key|
|`SET DEFAULT`|Keeps dependent rows and assigns the column default|

The rule is defined on the foreign key.

---

# ON DELETE RESTRICT

`RESTRICT` prevents deletion when dependent rows exist.

```sql
CREATE TABLE Loan (
    loan_id INTEGER PRIMARY KEY,
    member_id INTEGER NOT NULL,
    FOREIGN KEY (member_id)
        REFERENCES Member(member_id)
        ON DELETE RESTRICT
);
```

If the member has loans, deleting the member fails.

This is appropriate when history must be preserved.

---

# NO ACTION

`NO ACTION` is the default when no `ON DELETE` action is specified.

```sql
FOREIGN KEY (referred_by)
REFERENCES Member(member_id);
```

It also prevents invalid references.

The difference between `RESTRICT` and `NO ACTION` is when the check occurs:

```sql
RESTRICT
```

checks immediately.

```sql
NO ACTION
```

can be deferred until the end of a transaction if the constraint is declared deferrable.

---

# ON DELETE CASCADE

`CASCADE` deletes dependent rows automatically.

```sql
CREATE TABLE Copy (
    book_id INTEGER,
    copy_number INTEGER,
    PRIMARY KEY (book_id, copy_number),

    FOREIGN KEY (book_id)
        REFERENCES Book(book_id)
        ON DELETE CASCADE
);
```

Deleting a book also deletes its copies.

This is appropriate when the dependent rows have no meaning without the parent.

Examples:

- Book → BookGenre
- Book → BookAuthor
- Order → OrderLine

## Warning

`CASCADE` can delete many rows through a dependency chain.

Use it only when that behavior is intentional.

---

# ON DELETE SET NULL

`SET NULL` keeps the dependent row but clears its foreign key.

```sql
CREATE TABLE Member (
    member_id INTEGER PRIMARY KEY,
    referred_by INTEGER,

    FOREIGN KEY (referred_by)
        REFERENCES Member(member_id)
        ON DELETE SET NULL
);
```

If a referrer is deleted:

```text
referred_by = NULL
```

The member remains, but no longer has a recorded referrer.

The foreign-key column must allow `NULL`.

---

# ON DELETE SET DEFAULT

`SET DEFAULT` replaces the foreign key with its default value.

```sql
CREATE TABLE Member (
    member_id INTEGER PRIMARY KEY,
    referred_by INTEGER DEFAULT 0,

    FOREIGN KEY (referred_by)
        REFERENCES Member(member_id)
        ON DELETE SET DEFAULT
);
```

A placeholder row must exist:

```sql
INSERT INTO Member (
    member_id,
    first_name,
    last_name
)
VALUES (0, '(deleted)', '(deleted)');
```

When the original referrer is deleted, the dependent row points to member `0`.

The default value must still satisfy the foreign-key constraint.

---

# Changing a Foreign-Key Rule

To change an existing constraint:

```sql
ALTER TABLE Member
DROP CONSTRAINT member_referred_by_fkey;

ALTER TABLE Member
ADD CONSTRAINT member_referred_by_fkey
FOREIGN KEY (referred_by)
REFERENCES Member(member_id)
ON DELETE SET NULL;
```

Constraints are part of the schema, so changing them affects future operations.

---

# TRUNCATE and Foreign Keys

`TRUNCATE` does not apply row-by-row `ON DELETE` actions.

For example:

```sql
TRUNCATE TABLE Book;
```

may fail if other tables reference `Book`.

The database may require all dependent tables to be truncated together:

```sql
TRUNCATE TABLE Book, BookGenre, Copy, BookAuthor;
```

Or:

```sql
TRUNCATE TABLE Book CASCADE;
```

`TRUNCATE ... CASCADE` is powerful and dangerous because it can empty every dependent table.

Always inspect the dependency chain before using it.

---

# Views

A view gives a saved query a name.

```sql
CREATE VIEW ActiveLoan AS
SELECT
    l.loan_id,
    m.first_name,
    m.last_name,
    b.title,
    l.loan_date,
    l.due_date
FROM Loan AS l
JOIN Member AS m
    ON l.member_id = m.member_id
JOIN Book AS b
    ON l.book_id = b.book_id
WHERE l.return_date IS NULL;
```

Use the view like a table:

```sql
SELECT first_name, last_name, title
FROM ActiveLoan
ORDER BY due_date
LIMIT 3;
```

## What a View Stores

A normal view stores the query, not the result.

Each time it is queried, the database runs the underlying query against current data.

If a loan is returned, it automatically disappears from `ActiveLoan`.

## Views Are Useful For

- Giving a complex query a simple name
- Reusing common logic
- Hiding implementation details
- Providing a consistent interface to application code

## What Views Are Not

A normal view is not:

- A stored snapshot
- Automatically faster than its underlying query
- Always writable

A materialized view stores results, but it must be refreshed separately.

---

# Example: Book Availability View

```sql
CREATE VIEW BookAvailability AS
SELECT
    b.book_id,
    b.title,
    COUNT(*) AS total_copies,
    COUNT(*) FILTER (
        WHERE c.status = 'available'
    ) AS available_copies
FROM Book AS b
JOIN Copy AS c
    ON b.book_id = c.book_id
GROUP BY b.book_id, b.title;
```

Find books with no available copies:

```sql
SELECT *
FROM BookAvailability
WHERE available_copies = 0;
```

`FILTER` allows an aggregate to count only rows satisfying a condition.

---

# Safe Data-Changing Workflow

For hand-written data changes:

## 1. Preview the rows

```sql
SELECT *
FROM Copy
WHERE book_id = 16
  AND copy_number = 1;
```

## 2. Start a transaction

```sql
BEGIN;
```

## 3. Run the change

```sql
UPDATE Copy
SET status = 'lost'
WHERE book_id = 16
  AND copy_number = 1;
```

## 4. Check the affected count

```text
UPDATE 1
```

Should match what you expected.

## 5. Inspect the result

```sql
SELECT *
FROM Copy
WHERE book_id = 16
  AND copy_number = 1;
```

## 6. Decide

If correct:

```sql
COMMIT;
```

If incorrect:

```sql
ROLLBACK;
```

---

# Common Mistakes

|Mistake|Correction|
|---|---|
|Inserting without a column list|Always name the target columns|
|Using multiple single-row inserts unnecessarily|Use a multi-row insert|
|Ignoring duplicate rows|Use `ON CONFLICT` deliberately|
|Overwriting existing data without deciding ownership|Choose the correct upsert behavior|
|Importing unreliable files directly into production tables|Use a staging table|
|Guessing ambiguous dates|Set the row aside and verify it|
|Running `UPDATE` without `WHERE`|Preview the condition and use a transaction|
|Running `DELETE` without `WHERE`|Check the expected row count first|
|Deleting historical records|Mark them as withdrawn or inactive|
|Assuming `TRUNCATE` resets IDs|Use `RESTART IDENTITY` explicitly|
|Deleting a referenced row without considering dependencies|Choose an `ON DELETE` rule|
|Using `CASCADE` without understanding the chain|Inspect all dependent tables|
|Assuming a view stores results|Remember that normal views rerun their query|
|Using `TRUNCATE ... CASCADE` casually|Treat it as a potentially destructive operation|

---

# DML Checklist

Before inserting data:

1. Are the correct columns named?
2. Could the row already exist?
3. Which source should win during a conflict?
4. Is the imported file encoded correctly?
5. Are `NULL`, empty values, and ambiguous dates handled safely?

Before updating data:

1. Can the target rows be previewed with `SELECT`?
2. Is the `WHERE` condition correct?
3. How many rows should change?
4. Is the update inside a transaction?
5. Should the result be checked with `RETURNING`?

Before deleting data:

1. Is the row really meant to be deleted?
2. Does it contain important history?
3. Are other rows referencing it?
4. Should it be marked instead?
5. What `ON DELETE` action applies?

Before truncating data:

1. Is every row supposed to be removed?
2. Are foreign keys referencing the table?
3. Should identity values restart?
4. Is `CASCADE` necessary?
5. Is the operation inside a transaction?

---

# Summary

`INSERT` adds rows:

```sql
INSERT INTO table (...) VALUES (...);
```

`UPDATE` changes rows:

```sql
UPDATE table
SET column = value
WHERE condition;
```

`DELETE` removes rows:

```sql
DELETE FROM table
WHERE condition;
```

`TRUNCATE` quickly empties a table:

```sql
TRUNCATE TABLE table;
```

`ON CONFLICT` handles duplicate inserts:

```sql
ON CONFLICT (...) DO NOTHING
```

or:

```sql
ON CONFLICT (...) DO UPDATE
```

Transactions make manual changes safer:

```sql
BEGIN;
-- change data
COMMIT;
```

or:

```sql
ROLLBACK;
```

Foreign-key delete actions define what happens to dependent rows:

```text
RESTRICT / NO ACTION
CASCADE
SET NULL
SET DEFAULT
```

The most important principle is:

> Check what will change, perform the change inside a transaction, verify the result, and only then commit it.