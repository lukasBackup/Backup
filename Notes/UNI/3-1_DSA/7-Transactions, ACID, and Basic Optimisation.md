---
tags:
  - ACID
---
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

# Transactions, ACID, and Basic Optimisation

This lecture focuses on **keeping data stable, accurate, and efficient when database operations become complex**.

Previous lectures mainly dealt with individual SQL statements and changing data.

This lecture introduces three important problems:

1. Complex operations that must succeed or fail together.
    
2. Multiple users working on the same data simultaneously.
    
3. Large amounts of data that must still be accessed efficiently.
    

The central principle is:

> A database provides mechanisms for keeping data safe and efficient, but the developer must decide how operations should behave.

---

# The Three Needs of a Database

|Need|Problem|Database solution|
|---|---|---|
|Complex operations|Several statements must succeed together|Transactions|
|Many users|Concurrent changes may interfere|Isolation levels and locks|
|Large data|Finding records becomes slow|Indexes and query plans|

## The Library Example

The lecture continues using the library database:

- `Book`
    
- `Author`
    
- `BookAuthor`
    
- `BookGenre`
    
- `Copy`
    
- `Member`
    
- `Loan`
    

The lecture introduces an additional table:

```
LoanLog
```

`LoanLog` is a synthetic event log with 500,000 rows, used for indexing demonstrations.

The library database is used to demonstrate transactions, concurrent lending, and query optimisation.

---

# Transactions

A transaction groups several SQL statements into one logical operation.

Instead of treating each statement independently, a transaction allows several changes to be treated as one unit.

## Why Transactions?

Consider borrowing a book.

A loan requires two changes:

1. Mark the copy as being on loan.
    
2. Create the loan record.
    

```
UPDATE Copy
SET status = 'on loan'
WHERE book_id = 5
  AND copy_number = 1;

INSERT INTO Loan (
    member_id,
    book_id,
    copy_number,
    due_date
)
VALUES (
    12,
    5,
    1,
    CURRENT_DATE + 14
);
```

If the first statement succeeds but the second fails, the database becomes inconsistent.

The copy is marked as borrowed, but no loan records who borrowed it.

This is a **partially completed operation**.

---

# BEGIN, COMMIT, and ROLLBACK

Transactions use three important SQL commands.

|Command|Meaning|
|---|---|
|`BEGIN`|Starts a transaction|
|`COMMIT`|Makes the transaction permanent|
|`ROLLBACK`|Undoes the transaction|

## BEGIN

```
BEGIN;
```

Starts a transaction.

Every subsequent statement belongs to that transaction until it is committed or rolled back.

## COMMIT

```
COMMIT;
```

Makes all changes in the transaction permanent.

The transaction is successful only when the commit completes.

## ROLLBACK

```
ROLLBACK;
```

Undoes all changes made within the transaction.

This is useful when:

- A statement fails.
    
- A condition is not satisfied.
    
- An update affects the wrong number of rows.
    
- A result is incorrect.
    
- A manual operation needs to be abandoned.
    

---

# Example: Borrowing a Book Safely

```
BEGIN;

UPDATE Copy
SET status = 'on loan'
WHERE book_id = 5
  AND copy_number = 1;

INSERT INTO Loan (
    member_id,
    book_id,
    copy_number,
    due_date
)
VALUES (
    12,
    5,
    1,
    CURRENT_DATE + 14
);

COMMIT;
```

Both changes now belong to one transaction.

If something goes wrong:

```
ROLLBACK;
```

Both changes are undone.

## Important Principle

> Either the complete operation happens, or none of it happens.

This is the foundation of transaction safety.

---

# SAVEPOINT

A savepoint is a checkpoint inside a transaction.

It allows you to undo part of a transaction without undoing everything.

```
BEGIN;

SAVEPOINT try;

UPDATE Loan
SET due_date = due_date + 14
WHERE return_date IS NULL;

ROLLBACK TO SAVEPOINT try;

COMMIT;
```

The rollback returns to the savepoint.

Changes made before the savepoint remain.

Changes made after the savepoint are undone.

## Why SAVEPOINT?

It is useful for:

- Trying an update safely.
    
- Testing different conditions.
    
- Correcting an operation without restarting the entire transaction.
    
- Performing trial and error.
    

## Example: Correcting an Update

Suppose a library closes for two weeks.

Initially, the update affects too many loans:

```
BEGIN;

SAVEPOINT try;

UPDATE Loan
SET due_date = due_date + 14
WHERE return_date IS NULL;

-- UPDATE 63: too many

ROLLBACK TO SAVEPOINT try;
```

The update can then be corrected:

```
UPDATE Loan
SET due_date = due_date + 14
WHERE return_date IS NULL
  AND due_date BETWEEN CURRENT_DATE
                   AND CURRENT_DATE + 13;

-- UPDATE 27

COMMIT;
```

The first attempt is undone, and the corrected attempt is committed.

## SAVEPOINT Rules

- Savepoints exist only inside a transaction.
    
- `ROLLBACK TO SAVEPOINT` undoes changes after the savepoint.
    
- Changes before the savepoint remain.
    
- Savepoints disappear after `COMMIT` or `ROLLBACK`.
    
- They are checkpoints, not permanent version history.
    

---

# Autocommit

Without an explicit transaction, PostgreSQL normally uses autocommit.

```
UPDATE Copy
SET status = 'on loan'
WHERE book_id = 5
  AND copy_number = 1;
```

This statement is automatically committed when it succeeds.

Every individual statement becomes its own transaction.

This means that two separate statements are not automatically treated as one logical operation.

## Example

```
UPDATE Copy ...;
INSERT INTO Loan ...;
```

Without `BEGIN`, the first statement may commit even if the second fails.

Use an explicit transaction when several statements must succeed together.

---

# Durability and the Write-Ahead Log

A transaction is not considered safely committed merely because its SQL statements have executed.

The important point is when `COMMIT` returns.

PostgreSQL uses a **Write-Ahead Log (WAL)**.

The write-ahead principle means:

> Changes are recorded in the log on disk before COMMIT returns.

After a crash, PostgreSQL can replay the log to recover committed changes.

```
BEGIN;

UPDATE Copy
SET status = 'on loan'
WHERE book_id = 5
  AND copy_number = 1;

INSERT INTO Loan (...);

COMMIT;
```

When `COMMIT` returns successfully, PostgreSQL promises that the changes survive a crash.

Before the commit returns, the transaction is not yet guaranteed to be durable.

---

# Transactions and Their Guarantees

Transactions provide three important capabilities in this part of the lecture:

|Function|SQL|Meaning|
|---|---|---|
|All or nothing|`BEGIN`, `COMMIT`, `ROLLBACK`|Several changes become one unit|
|Return to a checkpoint|`SAVEPOINT`|Undo part of a transaction|
|Stable after commit|`COMMIT`|Committed changes survive crashes|

The database provides these mechanisms.

The developer must decide:

- What belongs in one transaction?
    
- When should it commit?
    
- When should it roll back?
    
- What should be checked before committing?
    

---

# Concurrent Transactions

A transaction is one logical unit of work.

However, many transactions can be active simultaneously.

This creates the problem of **concurrency**.

## Example: Two Library Desks

Two library desks operate simultaneously.

Both want to lend the same copy.

```
Desk A → Copy (5, 1)
Desk B → Copy (5, 1)
```

Both desks may initially see the copy as available.

Without proper concurrency handling, both could lend it.

This would result in two loans for one physical copy.

---

# Problems with Concurrent Transactions

The lecture introduces two major problems:

## 1. Write Conflicts

Two transactions attempt to modify the same row.

Example:

```
Desk A → Lends copy (1, 1)
Desk B → Lends copy (1, 1)
```

The database must ensure that both changes do not incorrectly succeed.

## 2. Deadlocks

Two transactions wait for each other.

Example:

```
Transaction A holds copy (1, 1)
Transaction B holds copy (3, 1)

A needs (3, 1)
B needs (1, 1)
```

Both are waiting.

Neither can continue.

---

# Isolation Levels

An isolation level determines how transactions interact with concurrent transactions.

It defines what a transaction can see and which concurrent changes may cause it to be rejected.

PostgreSQL provides the following isolation levels:

|Isolation level|Main behaviour|
|---|---|
|`READ UNCOMMITTED`|In PostgreSQL behaves like `READ COMMITTED`|
|`READ COMMITTED`|Each statement sees the latest committed data|
|`REPEATABLE READ`|The transaction uses one consistent snapshot|
|`SERIALIZABLE`|Transactions must behave as if executed one at a time|

The lecture focuses on three practical isolation levels:

- `READ COMMITTED`
    
- `REPEATABLE READ`
    
- `SERIALIZABLE`
    

---

# READ COMMITTED

`READ COMMITTED` is PostgreSQL's default isolation level.

Each statement sees data that was committed before that statement began.

```
BEGIN ISOLATION LEVEL READ COMMITTED;

SELECT status
FROM Copy
WHERE book_id = 5
  AND copy_number = 1;

SELECT status
FROM Copy
WHERE book_id = 5
  AND copy_number = 1;

COMMIT;
```

The two `SELECT` statements may return different results.

If another transaction commits a change between them, the second statement sees that change.

## Example

```
Transaction B:
    SELECT → available

Transaction A:
    UPDATE → on loan
    COMMIT

Transaction B:
    SELECT → on loan
```

The second query sees the new committed value.

## READ COMMITTED Characteristics

- No dirty reads.
    
- Each statement gets a fresh snapshot.
    
- Non-repeatable reads are possible.
    
- Concurrent transactions may change data between statements.
    
- It is suitable when the latest committed data is required.
    

A **dirty read** would mean reading uncommitted data from another transaction.

PostgreSQL does not allow dirty reads, even when `READ UNCOMMITTED` is requested.

---

# REPEATABLE READ

`REPEATABLE READ` provides one consistent snapshot for the transaction.

```
BEGIN ISOLATION LEVEL REPEATABLE READ;

SELECT status
FROM Copy
WHERE book_id = 5
  AND copy_number = 1;

SELECT status
FROM Copy
WHERE book_id = 5
  AND copy_number = 1;

COMMIT;
```

Both queries see the same snapshot.

If another transaction commits a change between the queries, the second query still sees the original value.

## Example

```
Transaction B:
    SELECT → available

Transaction A:
    UPDATE → on loan
    COMMIT

Transaction B:
    SELECT → available

Transaction B:
    COMMIT

New transaction:
    SELECT → on loan
```

The snapshot remains consistent until the transaction ends.

## REPEATABLE READ Characteristics

- No dirty reads.
    
- No non-repeatable reads.
    
- No phantom reads in PostgreSQL.
    
- Concurrent updates to rows changed since the snapshot may be rejected.
    
- A transaction may need to be retried.
    

## Snapshot Protection

Consider an overdue clean-up.

The transaction identifies overdue copies and later marks them as lost.

Meanwhile, another desk returns one of those copies.

Under `READ COMMITTED`, the clean-up may act on an outdated list.

Under `REPEATABLE READ`, PostgreSQL can refuse the conflicting update.

The program must retry with a new snapshot.

---

# SERIALIZABLE

`SERIALIZABLE` is the strongest isolation level discussed in the lecture.

It ensures that successful concurrent transactions behave as if they had executed one at a time in some serial order.

```
BEGIN ISOLATION LEVEL SERIALIZABLE;

SELECT count(*)
FROM Loan
WHERE member_id = 2
  AND return_date IS NULL;

COMMIT;
```

PostgreSQL tracks read/write dependencies between transactions.

If concurrent transactions cannot be explained by a valid serial order, one transaction is rejected.

## Example: Maximum Number of Loans

A library allows a maximum of four open loans per member.

Member 2 currently has three.

Two desks simultaneously check the number of loans:

```
Desk A → 3 open loans
Desk B → 3 open loans
```

Both decide that another loan is allowed.

Both insert a loan.

The member now has five open loans.

## Why SERIALIZABLE Helps

Both transactions use:

```
BEGIN ISOLATION LEVEL SERIALIZABLE;
```

PostgreSQL detects that their decisions depend on concurrent reads and writes that cannot both be valid.

One transaction is rejected.

The member ends with four loans instead of five.

## Important Rule

> Every transaction that participates in the rule must use SERIALIZABLE.

The program must retry transactions that are rejected.

---

# Isolation Anomalies

The lecture compares several concurrency problems.

|Anomaly|Meaning|
|---|---|
|Dirty read|Reading uncommitted changes|
|Non-repeatable read|The same row returns different values within a transaction|
|Phantom read|Repeating a query returns a different set of rows|
|Lost update|One transaction's update overwrites another's|
|Write skew|Concurrent transactions make individually valid changes that violate a shared rule|

## Isolation Comparison

|Isolation level|Dirty read|Non-repeatable read|Phantom read|Lost update|Write skew|
|---|---|---|---|---|---|
|READ UNCOMMITTED|Prevented in PostgreSQL|Possible|Possible|Possible|Possible|
|READ COMMITTED|Prevented|Possible|Possible|Possible|Possible|
|REPEATABLE READ|Prevented|Prevented|Prevented in PostgreSQL|Prevented|Possible|
|SERIALIZABLE|Prevented|Prevented|Prevented|Prevented|Prevented|

## Choosing an Isolation Level

|Situation|Recommended level from the lecture|
|---|---|
|Need latest committed data|`READ COMMITTED`|
|Need one consistent snapshot and protection against overwriting changed rows|`REPEATABLE READ`|
|Need a valid decision based on concurrent reads and writes|`SERIALIZABLE`|

Stronger isolation may cause more waiting and transaction retries.

The goal is not to always choose the strongest level.

The goal is to choose the weakest level that safely supports the operation.

---

# Row Locks and Write Conflicts

PostgreSQL automatically locks rows when they are updated.

A row that has been changed remains locked until the transaction commits or rolls back.

If another transaction tries to update the same row, it waits.

## Example: Two Desks, One Copy

```
-- Terminal A
BEGIN;

UPDATE Copy
SET status = 'on loan'
WHERE book_id = 1
  AND copy_number = 1
  AND status = 'available';

COMMIT;
```

At the same time:

```
-- Terminal B
UPDATE Copy
SET status = 'on loan'
WHERE book_id = 1
  AND copy_number = 1
  AND status = 'available';
```

Terminal B waits for Terminal A.

After A commits, B checks the condition again.

Since the copy is no longer available, B updates zero rows.

```
UPDATE 0
```

The database has prevented double booking.

## Important Behaviour

- The first writer locks the row.
    
- The second writer waits.
    
- The second writer rechecks the condition.
    
- If the condition is no longer true, it updates zero rows.
    
- Readers do not normally wait for writers.
    

---

# Check and Write in One Statement

A common mistake is to check availability using `SELECT`, then update the row separately.

```
SELECT status
FROM Copy
WHERE book_id = 5
  AND copy_number = 1;
```

Then:

```
UPDATE Copy
SET status = 'on loan'
WHERE book_id = 5
  AND copy_number = 1;
```

Another transaction may change the row between the two statements.

This creates a race condition.

## Better Solution

Put the condition inside the update.

```
UPDATE Copy
SET status = 'on loan'
WHERE book_id = 5
  AND copy_number = 1
  AND status = 'available';
```

Then check the affected-row count.

```
UPDATE 1 → success
UPDATE 0 → unavailable or already changed
```

This makes checking and writing one atomic database operation.

## Example: Complete Lending Transaction

```
BEGIN;

UPDATE Copy
SET status = 'on loan'
WHERE book_id = 5
  AND copy_number = 1
  AND status = 'available';

-- The program checks that exactly one row changed.

INSERT INTO Loan (
    member_id,
    book_id,
    copy_number,
    due_date
)
VALUES (
    12,
    5,
    1,
    CURRENT_DATE + 14
);

COMMIT;
```

If the update affects zero rows:

```
ROLLBACK;
```

The loan must not be inserted.

---

# Deadlocks

A deadlock occurs when transactions wait for each other in a cycle.

## Example

```
Transaction A:
    Locks copy (1, 1)

Transaction B:
    Locks copy (3, 1)

Transaction A:
    Wants copy (3, 1)

Transaction B:
    Wants copy (1, 1)
```

Both transactions are waiting.

## PostgreSQL Deadlock Detection

PostgreSQL detects deadlocks automatically.

After approximately one second in the lecture's example:

- PostgreSQL cancels one transaction.
    
- The cancelled transaction's work is undone.
    
- The other transaction can continue.
    
- The cancelled transaction must be retried by the application.
    

## Avoiding Deadlocks

Three important techniques:

1. Lock rows in the same order everywhere.
    
2. Keep transactions short.
    
3. Retry transactions cancelled because of deadlocks.
    

## Example: Consistent Lock Order

Always lock the lower copy number or ID first.

```
Transaction A:
    Lock copy (1, 1)
    Lock copy (3, 1)

Transaction B:
    Lock copy (1, 1)
    Lock copy (3, 1)
```

The second transaction waits instead of creating a cycle.

## Two-Phase Locking

The lecture introduces the idea of two-phase locking.

A transaction:

1. Acquires locks while executing.
    
2. Keeps them until commit.
    
3. Releases them when the transaction ends.
    

This helps explain why transactions can block each other.

---

# ACID

ACID describes the four promises a relational database makes about transactions.

<text color="success" weight="medium">Atomicity · Consistency · Isolation · Durability</text>

|Letter|Property|Meaning|
|---|---|---|
|A|Atomicity|All changes happen, or none happen|
|C|Consistency|Declared database rules remain satisfied|
|I|Isolation|Concurrent transactions do not interfere incorrectly|
|D|Durability|Committed changes survive crashes|

---

# Atomicity

Atomicity means:

> A transaction is all or nothing.

If a transaction contains multiple changes, they are either all committed or all undone.

Example:

```
BEGIN;

UPDATE Copy
SET status = 'on loan'
WHERE book_id = 5
  AND copy_number = 1;

INSERT INTO Loan (...);

COMMIT;
```

If the transaction fails before commit, both changes are undone.

Atomicity prevents partially recorded loans.

---

# Consistency

Consistency means that a transaction takes the database from one valid state to another.

All declared constraints must still hold after a successful commit.

Examples:

```
PRIMARY KEY
FOREIGN KEY
CHECK
NOT NULL
UNIQUE
```

A transaction cannot successfully commit a state that violates these declared rules.

## Example

A loan references a member that does not exist.

```
INSERT INTO Loan (member_id, ...)
VALUES (999, ...);
```

If member `999` does not exist, the foreign-key constraint rejects the operation.

Consistency is enforced through database constraints.

However, the database cannot automatically enforce every business rule.

For example:

> A member may have at most four open loans.

This requires an appropriate implementation in the application or database logic.

---

# Isolation

Isolation means:

> Concurrent transactions should not see each other's unfinished work.

Each transaction executes according to its selected isolation level.

Examples:

- `READ COMMITTED`
    
- `REPEATABLE READ`
    
- `SERIALIZABLE`
    

Isolation protects concurrent transactions from incorrect interactions.

It prevents situations such as:

- Reading uncommitted data.
    
- Overwriting concurrent changes.
    
- Making invalid decisions based on concurrent transactions.
    

The exact protection depends on the isolation level.

---

# Durability

Durability means:

> Once COMMIT returns successfully, the transaction survives a crash.

PostgreSQL uses the write-ahead log to provide this guarantee.

Committed changes are recorded safely on disk.

A crash after commit does not undo the transaction.

---

# ACID in the Library

|Property|Question|Example|
|---|---|---|
|Atomicity|Can a loan be partially recorded?|Copy marked on loan without a loan record|
|Consistency|Can a loan violate database constraints?|Loan references nonexistent member|
|Isolation|Can two desks interfere with each other?|Both lend the same copy|
|Durability|Can a committed loan disappear?|Server crashes after successful commit|

## Important Principle

ACID provides the guarantees.

The developer must still decide:

- Which statements belong in one transaction.
    
- Which isolation level is needed.
    
- Which constraints represent valid data.
    
- How the application retries rejected operations.
    

---

# Indexes and Basic Optimisation

The third need concerns performance.

As tables grow, queries can become slow.

For example:

```
SELECT *
FROM LoanLog
WHERE member_id = 27;
```

If the table contains 500,000 rows, PostgreSQL may need to inspect every row.

An index can make this much faster.

---

# What Is an Index?

An index is a separate data structure that helps PostgreSQL find rows efficiently.

It works similarly to the index at the back of a book.

Instead of reading every row, PostgreSQL can locate the relevant entries directly.

## Creating an Index

```
CREATE INDEX idx_loanlog_member_id
ON LoanLog(member_id);
```

## Removing an Index

```
DROP INDEX idx_loanlog_member_id;
```

## What Does an Index Contain?

The lecture describes a B-tree index.

It contains:

- Sorted values from the indexed column.
    
- References to the corresponding table rows.
    
- A tree structure that helps locate the matching values.
    

The index does not change what a query returns.

It changes how efficiently the query can find the rows.

---

# B-Tree Indexes

PostgreSQL commonly uses B-tree indexes.

A B-tree keeps indexed values sorted.

It can support:

```
=
<
>
BETWEEN
ORDER BY
```

It can also help with joins on indexed columns.

## Example

```
CREATE INDEX idx_loanlog_member_id
ON LoanLog(member_id);
```

PostgreSQL can locate all rows for member 27 without reading every row in the table.

## Index Structure

Simplified:

```
             ROOT PAGE
                 |
        -----------------
        |       |       |
      Leaf 1  Leaf 2  Leaf 3
        |       |       |
      Rows    Rows    Rows
```

The root tells PostgreSQL which leaf page contains the desired value.

The leaf page points to the matching rows.

This reduces the number of pages that need to be read.

---

# Sequential Scan vs Index Scan

## Sequential Scan

Without an index:

```
SELECT *
FROM LoanLog
WHERE member_id = 27;
```

PostgreSQL may perform a sequential scan.

```
Read row 1
Read row 2
Read row 3
...
Read row 500000
```

Every row is checked.

## Index Scan

With an index:

```
Read index root
Find the correct leaf
Locate matching rows
Read only the relevant table rows
```

This can be much faster when only a small percentage of rows match.

---

# Index Costs

Indexes are not free.

Every insert, update, or delete may also require changes to the index.

Therefore:

|Benefit|Cost|
|---|---|
|Faster lookups|Slower writes|
|Efficient filtering|Additional storage|
|Faster joins on indexed columns|Index maintenance|

## Important Principle

> An index should be created because it improves a real query, not simply because a column exists.

---

# When Should You Create an Index?

The lecture gives three questions to consider.

## 1. How Many Rows Match?

An index helps when the query returns relatively few rows.

Example:

```
WHERE member_id = 27
```

If member 27 owns only 2% of the rows, an index may help.

An index is less useful if half the table matches.

## 2. How Large Is the Table?

Indexes are especially useful for large tables.

A small table may already be fast enough to scan entirely.

## 3. How Is the Column Used?

Consider indexing columns frequently used in:

```
WHERE
JOIN
ORDER BY
```

A frequently queried column may benefit from an index.

However, frequently updated columns also create index-maintenance costs.

---

# Example: LoanLog

The lecture uses a table containing 500,000 rows.

```
SELECT *
FROM LoanLog
WHERE member_id = 27;
```

Before the index:

```
Seq Scan on loanlog
Rows Removed by Filter: 489955
Execution Time: 10.521 ms
```

After creating the index:

```
CREATE INDEX idx_loanlog_member_id
ON LoanLog(member_id);
```

The query uses a bitmap index scan and retrieves the matching rows.

```
Execution Time: 2.843 ms
```

The lecture measured approximately 3.7 times faster execution.

The exact milliseconds may differ between systems.

The important point is that the query plan changes.

---

# Bitmap Index Scan

PostgreSQL does not always use a simple index scan.

It may use a bitmap index scan.

The index identifies matching rows and builds a bitmap describing which table pages contain them.

PostgreSQL then reads the relevant pages efficiently.

This is useful when multiple rows match the query.

The lecture's example uses:

```
Bitmap Heap Scan
    Bitmap Index Scan
```

This is still an index-based execution plan.

---

# EXPLAIN

`EXPLAIN` shows the query execution plan.

```
EXPLAIN
SELECT *
FROM LoanLog
WHERE member_id = 27;
```

Example output:

```
Seq Scan on loanlog
    Filter: (member_id = 27)
```

This tells you that PostgreSQL plans to scan the table and filter the rows.

## What EXPLAIN Shows

- The planned execution strategy.
    
- Whether a sequential scan is used.
    
- Whether an index is used.
    
- Estimated cost.
    
- Estimated number of rows.
    

## Cost Values

The cost values are estimates in arbitrary units.

They are useful for comparing execution plans.

They should not be interpreted directly as milliseconds.

---

# EXPLAIN ANALYZE

`EXPLAIN ANALYZE` actually executes the query.

```
EXPLAIN ANALYZE
SELECT *
FROM LoanLog
WHERE member_id = 27;
```

It provides:

- Actual execution time.
    
- Actual number of rows.
    
- Actual loops.
    
- Execution plan.
    
- Information about rows removed by filters.
    

## Difference

|EXPLAIN|EXPLAIN ANALYZE|
|---|---|
|Shows the estimated plan|Runs the query|
|Does not execute the query|Executes the query|
|Uses estimated row counts|Shows actual row counts|
|Uses estimated costs|Shows actual execution times|

## Important Warning

`EXPLAIN ANALYZE` executes the statement.

For an `UPDATE` or `DELETE`, it really changes the data.

Use a transaction when testing a data-changing query.

```
BEGIN;

EXPLAIN ANALYZE
UPDATE Copy
SET status = 'lost'
WHERE book_id = 16;

ROLLBACK;
```

This allows the update to be tested and then undone.

---

# Clustered and Non-Clustered Indexes

The lecture distinguishes two concepts.

## Non-Clustered Index

A non-clustered index is separate from the table.

It contains indexed values and references to the rows.

```
Table → Rows
Index → Sorted values + row references
```

PostgreSQL indexes are non-clustered.

This includes indexes automatically created for primary keys.

## Clustered Index

A clustered arrangement stores table rows in the order of an index.

Rows with similar indexed values are physically located near each other.

This can reduce the number of pages needed to read related rows.

## PostgreSQL CLUSTER

PostgreSQL can reorder a table once using an index.

```
CLUSTER LoanLog
USING idx_loanlog_member_id;
```

The table is rewritten according to the index order.

## Important Limitation

`CLUSTER` does not automatically keep the table ordered after future inserts.

New rows may be placed wherever space is available.

The table must be clustered again if the physical ordering needs to be restored.

---

# Example: Clustered LoanLog

Before clustering:

```
Page 1:
    member 5
    member 27
    member 8

Page 2:
    member 27
    member 31
    member 5

Page 404:
    member 27
```

Member 27's rows are scattered across many pages.

After clustering:

```
Page k:
    member 27
    member 27
    member 27

Page k+1:
    member 31
    member 31
```

The rows belonging to member 27 are now close together.

This can reduce the number of pages PostgreSQL needs to read.

---

# Indexing Every Column?

A common mistake is creating an index on every column.

Example:

```
CREATE INDEX idx_loanlog_event_type
ON LoanLog(event_type);
```

Suppose `event_type` contains only:

```
borrow
return
```

Half the table contains each value.

An index does not help much because the query still needs to read a large portion of the table.

However, every write must maintain the index.

## Lecture Example

The lecture measured:

|Operation|Without index|With index|
|---|---|---|
|200,000-row INSERT|827 ms|1,065 ms|

The indexed insert was approximately 1.3 times slower.

The index provided no meaningful read improvement for the example.

## Important Principle

> Index columns that identify relatively few rows in large tables and are frequently searched or joined.

Avoid unnecessary indexes.

---

# Practical Database Optimisation Workflow

## 1. Identify the Slow Query

```
SELECT *
FROM LoanLog
WHERE member_id = 27;
```

## 2. Inspect the Plan

```
EXPLAIN
SELECT *
FROM LoanLog
WHERE member_id = 27;
```

## 3. Measure Actual Performance

```
EXPLAIN ANALYZE
SELECT *
FROM LoanLog
WHERE member_id = 27;
```

## 4. Decide Whether an Index Helps

Consider:

- Table size.
    
- Number of matching rows.
    
- Query frequency.
    
- Write frequency.
    

## 5. Create the Index

```
CREATE INDEX idx_loanlog_member_id
ON LoanLog(member_id);
```

## 6. Compare the Plans

```
EXPLAIN ANALYZE
SELECT *
FROM LoanLog
WHERE member_id = 27;
```

Check whether PostgreSQL uses the index and whether the query improves.

---

# Transactions and Optimisation Together

The lecture's three needs are connected.

|Need|Database mechanism|Developer responsibility|
|---|---|---|
|Complex operations|Transactions and savepoints|Design the transaction|
|Concurrent users|Isolation and locks|Choose isolation, check conditions, retry|
|Large data|Indexes and query plans|Choose useful indexes|

The database can execute the SQL.

The developer must understand what the operation means and whether the result is correct.

---

# Common Mistakes

|Mistake|Correction|
|---|---|
|Treating multiple statements as one transaction automatically|Use `BEGIN` and `COMMIT`|
|Committing before checking the result|Verify the operation before committing|
|Assuming `ROLLBACK` undoes committed changes|Rollback only affects the current transaction|
|Using savepoints as permanent history|Savepoints disappear when the transaction ends|
|Using `SELECT` followed by an unconditional `UPDATE`|Put the condition inside the update|
|Ignoring affected-row counts|Check whether the expected number of rows changed|
|Always choosing the strongest isolation level|Choose the weakest level that safely supports the operation|
|Ignoring serialization failures|Retry rejected transactions|
|Locking rows in different orders|Use a consistent lock order|
|Keeping transactions open for too long|Keep transactions short|
|Assuming the database retries deadlocks automatically|The application must retry|
|Creating an index on every column|Index only columns with a real performance benefit|
|Assuming an index always speeds up a query|Check the execution plan|
|Treating EXPLAIN costs as milliseconds|Use EXPLAIN ANALYZE for actual measurements|
|Using EXPLAIN ANALYZE on UPDATE without protection|Wrap it in a transaction and roll back|
|Assuming CLUSTER keeps rows ordered forever|CLUSTER only reorganises the table once|

---

# Important SQL Reference

## Transactions

```
BEGIN;

-- SQL statements

COMMIT;
```

```
BEGIN;

-- SQL statements

ROLLBACK;
```

## Savepoints

```
BEGIN;

SAVEPOINT try;

-- SQL statements

ROLLBACK TO SAVEPOINT try;

COMMIT;
```

## Isolation Levels

```
BEGIN ISOLATION LEVEL READ COMMITTED;
```

```
BEGIN ISOLATION LEVEL REPEATABLE READ;
```

```
BEGIN ISOLATION LEVEL SERIALIZABLE;
```

## Conditional Update

```
UPDATE Copy
SET status = 'on loan'
WHERE book_id = 5
  AND copy_number = 1
  AND status = 'available';
```

## Indexes

```
CREATE INDEX idx_loanlog_member_id
ON LoanLog(member_id);
```

```
DROP INDEX idx_loanlog_member_id;
```

## Query Plans

```
EXPLAIN
SELECT *
FROM LoanLog
WHERE member_id = 27;
```

```
EXPLAIN ANALYZE
SELECT *
FROM LoanLog
WHERE member_id = 27;
```

## Cluster

```
CLUSTER LoanLog
USING idx_loanlog_member_id;
```

---

# DML and Transaction Safety Checklist

Before executing a complex operation:

1. Which statements belong together?
    
2. Should the operation be atomic?
    
3. Is the transaction properly started?
    
4. Can the result be checked before commit?
    
5. Is a savepoint useful?
    

Before allowing concurrent operations:

1. Can two users change the same row?
    
2. Is the condition checked inside the update?
    
3. Is the affected-row count checked?
    
4. Which isolation level is appropriate?
    
5. Can a transaction be rejected?
    
6. Is retry logic implemented?
    
7. Are rows locked in a consistent order?
    

Before optimising a query:

1. Is the table large?
    
2. How many rows match?
    
3. Is the column frequently searched or joined?
    
4. Does the query plan use a sequential scan?
    
5. Would an index reduce the number of rows read?
    
6. Will the index slow down writes?
    
7. Has the result been measured with `EXPLAIN ANALYZE`?
    

---

# Summary

## Need 1: Complex Operations, Done Safely

Transactions make multiple statements one unit.

```
BEGIN;
-- changes
COMMIT;
```

If something goes wrong:

```
ROLLBACK;
```

Savepoints allow partial rollback:

```
SAVEPOINT try;
ROLLBACK TO SAVEPOINT try;
```

After commit, changes are durable.

## Need 2: Many People Work at Once

Isolation levels determine how transactions see concurrent changes.

```
READ COMMITTED
    Latest committed data per statement

REPEATABLE READ
    One snapshot per transaction

SERIALIZABLE
    Transactions behave as if executed one at a time
```

Row locks prevent conflicting writes.

Deadlocks are detected automatically, but cancelled transactions must be retried.

## ACID

```
A → Atomicity
C → Consistency
I → Isolation
D → Durability
```

ACID describes the guarantees behind transactions.

## Need 3: Large Data, Still Fast

Indexes help PostgreSQL find rows efficiently.

```
CREATE INDEX idx_loanlog_member_id
ON LoanLog(member_id);
```

Use:

```
EXPLAIN
```

to inspect a plan.

Use:

```
EXPLAIN ANALYZE
```

to execute and measure it.

Indexes improve some reads but make writes slower.

---

# Final Principle

> Transactions keep complex operations safe. Isolation and locks keep concurrent operations correct. ACID describes the guarantees behind transactions. Indexes keep large datasets efficient. The database provides the mechanisms, but the developer must understand the data, choose the right mechanisms, and verify the result.