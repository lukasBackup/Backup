# Agenda
```dataviewjs
const file = app.vault.getAbstractFileByPath(dv.current().file.path);
const content = await app.vault.read(file);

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

const agendaHeading = "Agenda";
const filtered = headings.filter(
    h => h.text.toLowerCase() !== agendaHeading.toLowerCase()
);

let output = "";

if (filtered.length > 0) {
    const baseLevel = filtered[0].level;

    for (const heading of filtered) {
        const indent = "  ".repeat(
            Math.max(0, heading.level - baseLevel)
        );

        output += `${indent}- [[#${heading.text}|${heading.text}]]\n`;
    }
}

dv.paragraph(output);
```


---
# SQL DML and Data Integrity
## 1. DML and the life of a record

Data typically:

1. Arrives
2. Changes
3. Leaves
4. Remains referenced by other records

| Goal | SQL tools |
|---|---|
| Add data | `INSERT`, `COPY` |
| Change data | `UPDATE` |
| Remove data | `DELETE`, `TRUNCATE` |
| Handle dependencies | Foreign keys and `ON DELETE` |
| Undo a mistake | Transactions and `ROLLBACK` |
| Reuse a query | `CREATE VIEW` |

> The database can execute a change; the person writing SQL must decide what that change means.

---

## 2. INSERT

`INSERT` adds rows. Name the target columns explicitly.

```sql
INSERT INTO Author (first_name, last_name, birth_year)
VALUES ('Ursula', 'Le Guin', 1929);
```

Omitted columns receive a default, `NULL`, or an error if `NOT NULL` has no default.

### Multiple rows

```sql
INSERT INTO Author (first_name, last_name, birth_year)
VALUES
    ('Ursula', 'Le Guin', 1929),
    ('Octavia', 'Butler', 1947),
    ('Ted', 'Chiang', 1967);
```

One multi-row statement reduces round-trips and is atomic: a constraint error causes the statement to fail as a whole.

### `INSERT ... SELECT`

```sql
INSERT INTO BookGenre (book_id, genre)
SELECT book_id, 'Classic'
FROM Book
WHERE publication_year < 1950;
```

Useful for migrations, categorisation, copying, and archiving inside the database.

---

## 3. Generated keys and `RETURNING`

```sql
CREATE TABLE Author (
    author_id SERIAL PRIMARY KEY,
    first_name VARCHAR(50),
    last_name VARCHAR(50),
    birth_year INTEGER
);
```

With `SERIAL`, omit the key from the insert:

```sql
INSERT INTO Author (first_name, last_name, birth_year)
VALUES ('Ursula', 'Le Guin', 1929)
RETURNING author_id;
```

- `SERIAL` uses a sequence to generate integer values.
- Generated values are not reused after `DELETE` or `ROLLBACK`.
- `RETURNING` can return generated, inserted, updated, or deleted values.

---

## 4. Duplicates and upserts

### Skip an existing row

```sql
INSERT INTO BookGenre (book_id, genre)
SELECT book_id, 'Classic'
FROM Book
WHERE publication_year < 1950
ON CONFLICT (book_id, genre) DO NOTHING;
```

Use this only when an existing duplicate should remain unchanged.

### Insert or update

```sql
INSERT INTO Member (first_name, last_name, email, join_date)
VALUES ('Daniel', 'Petersen', 'daniel.petersen@example.dk', '2019-05-02')
ON CONFLICT (email)
DO UPDATE SET join_date = EXCLUDED.join_date;
```

`EXCLUDED` means the incoming row that could not be inserted.

> An upsert is also a data-ownership decision: decide which source is trusted before overwriting values.

---

## 5. Importing files safely

```sql
COPY Member (first_name, last_name, email, join_date)
FROM '/path/to/new_members.csv'
WITH (FORMAT csv, HEADER true);
```

In `psql`, use `\copy` when the file is on the client computer:

```sql
\copy Member (first_name, last_name, email, join_date)
FROM '/path/to/new_members.csv'
WITH (FORMAT csv, HEADER true);
```

Real files may contain:

- Encoding differences
- Ambiguous dates
- Empty fields
- Invalid values
- Text that represents `NULL`
- Missing required values

Never guess unclear data.

### Staging-table pattern

```sql
CREATE TABLE staging_members (
    first_name TEXT,
    last_name TEXT,
    email TEXT,
    join_date TEXT
);

COPY staging_members
FROM '/path/to/new_members.csv'
WITH (FORMAT csv, HEADER true, ENCODING 'LATIN1', NULL 'NULL');
```

Then inspect, correct what is certain, isolate unclear rows, and insert only valid rows into the production table.

---

## 6. UPDATE

```sql
UPDATE Copy
SET status = 'lost'
WHERE book_id = 16
  AND copy_number = 1;
```

- `SET` describes what changes.
- `WHERE` identifies which rows change.
- Without `WHERE`, every row is updated.

### Preview first

```sql
SELECT *
FROM Copy
WHERE book_id = 16
  AND copy_number = 1;
```

### Update using another table

```sql
UPDATE Copy AS c
SET status = 'lost'
FROM Book AS b
WHERE c.book_id = b.book_id
  AND b.title = 'Dune';
```

The join condition is essential; without it, rows can match incorrectly.

### Verify with `RETURNING`

```sql
UPDATE Copy
SET status = 'withdrawn'
WHERE book_id = 16
RETURNING book_id, copy_number, status;
```

---

## 7. Transactions

Use a transaction for hand-written changes:

```sql
BEGIN;

UPDATE Copy
SET status = 'lost'
WHERE book_id = 16
  AND copy_number = 1;

-- Inspect the result and affected-row count
COMMIT;
```

If the result is wrong:

```sql
ROLLBACK;
```

Safe routine:

1. Preview the target rows with `SELECT`.
2. Start `BEGIN`.
3. Run the change.
4. Check the affected-row count.
5. Inspect the result or use `RETURNING`.
6. `COMMIT` only if the result is correct.

If one row was expected but PostgreSQL reports `UPDATE 157`, stop and roll back.

---

## 8. DELETE and TRUNCATE

### `DELETE`

```sql
DELETE FROM Copy
WHERE book_id = 6
RETURNING *;
```

`DELETE` without `WHERE` removes every row. Use a transaction while testing.

Before deleting history, ask whether the row should instead be marked:

```sql
UPDATE Copy
SET status = 'withdrawn'
WHERE book_id = 16;
```

Use statuses such as `withdrawn`, `lost`, `inactive`, or `archived` when history matters.

### `TRUNCATE`

```sql
TRUNCATE TABLE staging_members;
TRUNCATE TABLE demo_seq RESTART IDENTITY;
```

| `DELETE` | `TRUNCATE` |
|---|---|
| Supports `WHERE` | Always removes all rows |
| Row-by-row operation | Efficient table clearing |
| Runs row-level delete triggers | Row-level triggers do not run |
| Keeps identity sequence | Can reset with `RESTART IDENTITY` |
| Rollback is possible in PostgreSQL | Rollback is also possible |

`TRUNCATE` can require dependent tables to be included and `TRUNCATE ... CASCADE` can clear a large dependency chain.

---

## 9. Foreign-key delete actions

Foreign keys define what happens to dependent rows:

| Action | Effect |
|---|---|
| `RESTRICT` | Reject the delete immediately |
| `NO ACTION` | Reject invalid references, normally at constraint check |
| `CASCADE` | Delete dependent rows |
| `SET NULL` | Keep the row and clear the foreign key |
| `SET DEFAULT` | Keep the row and use its default foreign key |

Examples:

```sql
FOREIGN KEY (book_id)
REFERENCES Book(book_id)
ON DELETE CASCADE
```

```sql
FOREIGN KEY (referred_by)
REFERENCES Member(member_id)
ON DELETE SET NULL
```

`SET NULL` requires a nullable column. `SET DEFAULT` requires a default that still satisfies the foreign key, often using a placeholder parent row.

> Use `CASCADE` only when dependent rows have no independent meaning. Inspect the full dependency chain first.

---

## 10. Views

A normal view stores a query, not a snapshot:

```sql
CREATE VIEW ActiveLoan AS
SELECT l.loan_id, m.first_name, m.last_name,
       b.title, l.loan_date, l.due_date
FROM Loan AS l
JOIN Member AS m ON l.member_id = m.member_id
JOIN Book AS b ON l.book_id = b.book_id
WHERE l.return_date IS NULL;
```

Query it like a table:

```sql
SELECT first_name, last_name, title
FROM ActiveLoan
ORDER BY due_date
LIMIT 3;
```

Views provide reusable logic and a stable interface. They are not automatically faster and are not always writable. A materialized view stores results but must be refreshed.

---

## 11. Final checklist

### Before inserting

- Name the target columns.
- Check for duplicates and choose conflict behaviour.
- Decide which source owns conflicting data.
- Validate encoding, `NULL`, empty values, and dates.
- Use a staging table for unreliable imports.

### Before updating

- Preview the target rows.
- Verify the `WHERE` condition.
- Predict the row count.
- Use a transaction and `RETURNING` where useful.

### Before deleting or truncating

- Confirm that removal is intentional.
- Preserve history when appropriate.
- Inspect foreign-key dependencies.
- Decide whether identity values should restart.
- Treat `CASCADE` as potentially destructive.

> Check what will change, change it inside a transaction, verify the result, and commit only when it is correct.