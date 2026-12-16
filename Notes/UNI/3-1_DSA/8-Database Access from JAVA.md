---
tags:
  - JDBC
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


# Introduction

In the previous lectures, we worked directly with the database through `psql`. We manually wrote SQL statements, executed them, and inspected the results.

In this lecture, the database is accessed through a Java application instead.

The objective is to understand how Java programs can interact with a database safely, reliably, and efficiently using **JDBC (Java Database Connectivity)**.

The lecture uses the library database from the previous lectures as its example. The database schema remains unchanged, but the person interacting with it is replaced by a Java application.

The central question is:

> How does a program, rather than a person, use the database safely, reliably, and efficiently?

# The Three Main Needs

|Need|Description|
|---|---|
|1. Moving work into software|Java must connect, read rows, and write data.|
|2. Safety against user input|User input must not become executable SQL, and secrets must remain protected.|
|3. Reliability and efficiency|Transactions must remain correct, connections must be shared, and large amounts of data must be handled efficiently.|

These three needs form the structure of the lecture.

---

# 1. JDBC – Java Database Connectivity

## 1.1 What is JDBC?

**JDBC (Java Database Connectivity)** is Java's standard API for communicating with relational databases.

It provides interfaces and classes that allow Java programs to:

- Establish database connections.
    
- Execute SQL statements.
    
- Retrieve query results.
    
- Insert, update, and delete data.
    
- Handle database errors.
    
- Control transactions.
    

JDBC does not implement the communication with every database itself. Instead, it uses a **database-specific JDBC driver**.

The driver translates JDBC operations into communication understood by the database server.

## 1.2 JDBC Architecture

The Java program communicates with the database through JDBC and the database vendor's driver.

```
Java Application
       |
       v
     JDBC API
       |
       v
 JDBC Driver
       |
       v
 Database Server
```

The Java application uses standard interfaces such as `Connection`, `PreparedStatement`, and `ResultSet`.

The driver provides the actual implementation for a specific database.

This means that most Java database code can remain the same when changing database vendors. The driver dependency, connection URL, and potentially SQL statements may need to change.

## 1.3 JDBC Interfaces

|Interface / Class|Purpose|
|---|---|
|`DriverManager`|Creates database connections.|
|`DataSource`|Provides database connections, often through a connection pool.|
|`Connection`|Represents an active database session.|
|`Statement`|Executes SQL statements without parameter binding.|
|`PreparedStatement`|Executes SQL statements with parameters.|
|`ResultSet`|Represents the rows returned by a query.|
|`SQLException`|Represents errors occurring during database operations.|

### Important principle

Java communicates with the database through JDBC interfaces, while the database-specific driver handles the actual implementation.

## 1.4 Adding a JDBC Driver

For PostgreSQL, the JDBC driver can be added through Maven.

```
<dependency>
    <groupId>org.postgresql</groupId>
    <artifactId>postgresql</artifactId>
    <version>42.7.4</version>
</dependency>
```

The driver must be available in the Java application's dependencies.

The PostgreSQL server must also be running and accessible.

---

# 2. The Three-Layer Architecture

## 2.1 What is System Architecture?

System architecture describes how the different components of a system are organized and how they interact.

It includes:

- Hardware.
    
- Software components.
    
- The mapping between software and hardware.
    
- Human interaction with the system.
    

In this lecture, the focus is on how a Java application reaches the database that stores its data.

## 2.2 Typical Three-Layer Architecture

Many interactive systems are organized into three layers.

```
+--------------------------------------+
| Presentation / Client Tier            |
|                                      |
| Desktop application, web page,       |
| REST client                          |
+--------------------------------------+
                   |
                   v
+--------------------------------------+
| Application / Business Logic Tier    |
|                                      |
| Java code, application rules,        |
| services and JDBC                    |
+--------------------------------------+
                   |
                   v
+--------------------------------------+
| Data Tier                            |
|                                      |
| PostgreSQL database                  |
+--------------------------------------+
```

Each layer communicates with its neighbouring layer.

### Presentation / Client Tier

The presentation layer provides the user interface.

Examples:

- Desktop application.
    
- Web application.
    
- REST client.
    

It handles interaction with the user.

### Application / Business Logic Tier

The application layer contains the program's logic.

It decides:

- What a request means.
    
- Which operations should be performed.
    
- Whether an operation is allowed.
    
- Which database operations are required.
    

JDBC is used inside this layer to communicate with the database.

### Data Tier

The data tier stores and retrieves data.

In our example, this is PostgreSQL.

## 2.3 Where JDBC Fits

JDBC belongs inside the application layer.

```
Presentation Tier
       |
       v
Application Tier
  - Java code
  - JDBC
  - JDBC driver
       |
       v
Data Tier
  - PostgreSQL
```

JDBC is not the database itself and is not the user interface.

It is the API that allows Java code to communicate with the database.

---

# 3. Connecting to the Database

## 3.1 Opening a Connection

A database connection represents an active session with the database.

The Java application needs a connection before it can execute SQL.

A basic PostgreSQL connection looks like this:

```
String url = "jdbc:postgresql://localhost:5432/dbs";

Connection conn =
    DriverManager.getConnection(url, "dbs", "dbs");
```

The connection URL contains information about the database.

```
jdbc:postgresql://localhost:5432/dbs
```

|Part|Meaning|
|---|---|
|`jdbc`|JDBC connection.|
|`postgresql`|Database driver type.|
|`localhost`|Database host.|
|`5432`|PostgreSQL port.|
|`dbs`|Database name.|

The username and password are provided separately.

## 3.2 Using try-with-resources

Database connections, statements, and result sets must be closed when they are no longer needed.

Java provides **try-with-resources**, which automatically closes resources when the block finishes.

```
String url = "jdbc:postgresql://localhost:5432/dbs";

try (
    Connection conn =
        DriverManager.getConnection(url, "dbs", "dbs");

    Statement stmt = conn.createStatement();

    ResultSet rs =
        stmt.executeQuery("SELECT count(*) AS n FROM Member")
) {
    rs.next();

    System.out.println("Members: " + rs.getInt("n"));

}
```

The output could be:

```
Members: 50
```

### What happens when the block finishes?

The following resources are closed automatically:

1. `ResultSet`
    
2. `Statement`
    
3. `Connection`
    

They are closed in reverse order of creation.

This also happens if an exception occurs.

### Why is closing important?

An open database connection consumes resources.

A connection left open can:

- Keep a server process occupied.
    
- Consume memory.
    
- Count against the database connection limit.
    
- Prevent other applications from connecting.
    

**Always close database resources.**

## 3.3 Handling SQLException

Database operations can fail.

Examples:

- Incorrect password.
    
- Database unavailable.
    
- Invalid SQL.
    
- Foreign key violation.
    
- Duplicate primary key.
    
- Deadlock.
    

JDBC reports these errors through `SQLException`.

```
try (
    Connection conn =
        DriverManager.getConnection(url, "dbs", "wrong")
) {
    // Database operations

} catch (SQLException e) {
    System.err.println(e.getMessage());
    System.err.println(e.getSQLState());
}
```

Example output:

```
password authentication failed for user "dbs"
28P01
```

### Important SQLException methods

|Method|Purpose|
|---|---|
|`getMessage()`|Returns the error message.|
|`getSQLState()`|Returns the standardized SQL error code.|
|`getErrorCode()`|Returns the vendor-specific error code.|

### SQLSTATE examples

|SQLSTATE|Meaning|
|---|---|
|`28P01`|Password authentication failed.|
|`23505`|Duplicate key violation.|
|`23503`|Foreign key violation.|
|`40P01`|Deadlock detected.|

The application can use SQLSTATE to decide how to react.

For example:

- Retry an operation.
    
- Display an error to the user.
    
- Reject an operation.
    
- Propagate the exception to another layer.
    

Do not simply print an error and continue if the application cannot safely proceed.

---

# 4. Reading Data with JDBC

## 4.1 executeQuery()

`executeQuery()` is used when executing a SQL query that returns rows.

Examples:

```
SELECT * FROM Member;
```

```
SELECT first_name, last_name
FROM Member
WHERE member_id = 1;
```

In Java:

```
ResultSet rs = stmt.executeQuery(sql);
```

The returned `ResultSet` represents the query result.

## 4.2 Understanding ResultSet

A `ResultSet` works like a cursor.

Initially, it is positioned **before the first row**.

Calling `next()` moves the cursor to the next row.

```
while (rs.next()) {
    String firstName = rs.getString("first_name");
    String lastName = rs.getString("last_name");

    System.out.println(firstName + " " + lastName);
}
```

### next()

|Situation|Result|
|---|---|
|Another row exists|Returns `true`.|
|No more rows|Returns `false`.|

For one expected row:

```
if (rs.next()) {
    String email = rs.getString("email");
}
```

For multiple rows:

```
while (rs.next()) {
    // Read current row
}
```

## 4.3 Reading Columns

JDBC provides different getter methods for retrieving column values.

|Method|Java type|
|---|---|
|`getString()`|`String`|
|`getInt()`|`int`|
|`getLong()`|`long`|
|`getBoolean()`|`boolean`|
|`getDate()`|`java.sql.Date`|
|`getObject()`|Object or specified Java type|

Example:

```
String email = rs.getString("email");
int memberId = rs.getInt("member_id");
```

### Reading by column name

```
rs.getString("email");
```

This is generally preferable to:

```
rs.getString(4);
```

Using column names makes the code less dependent on the order of columns in the SQL query.

---

# 5. Mapping Database Rows to Java Objects

## 5.1 The Mapping Problem

A database row is not automatically a Java object.

Java must decide how the values in the row should be represented.

For example:

```
Member row
-----------------------------------
member_id      1
first_name     Daniel
last_name      Nielsen
email          daniel@example.dk
join_date      2020-01-01
referred_by    NULL
```

Could become:

```
Member(
    1,
    "Daniel",
    "Nielsen",
    "daniel@example.dk",
    LocalDate.of(2020, 1, 1),
    null
)
```

This conversion is called **mapping**.

## 5.2 Creating a Member Record

Java records are useful for representing database rows.

```
public record Member(
    Integer memberId,
    String firstName,
    String lastName,
    String email,
    LocalDate joinDate,
    Integer referredBy
) {}
```

A record provides:

- A constructor.
    
- Accessors.
    
- Immutable fields.
    
- A convenient representation of data.
    

## 5.3 Creating mapRow()

A method called `mapRow()` converts the current `ResultSet` row into a `Member`.

```
private static Member mapRow(ResultSet rs)
        throws SQLException {

    int ref = rs.getInt("referred_by");

    Integer referredBy =
        rs.wasNull() ? null : ref;

    return new Member(
        rs.getInt("member_id"),
        rs.getString("first_name"),
        rs.getString("last_name"),
        rs.getString("email"),
        rs.getObject("join_date", LocalDate.class),
        referredBy
    );
}
```

### Why use mapRow()?

Instead of writing the mapping logic in every query, it is defined once.

```
Database row
     |
     v
   mapRow()
     |
     v
 Member object
```

Every query returning a member can use the same mapping method.

If the mapping changes, only one method needs to be updated.

## 5.4 SQL NULL vs Java null

SQL has a special value called `NULL`.

It represents missing or unknown data.

Java has different ways of representing the same absence.

|Java type|SQL NULL behaviour|
|---|---|
|`int`|Becomes `0` when using `getInt()`.|
|`Integer`|Can represent `null`.|
|`Optional<Integer>`|Can explicitly represent an absent value.|

### The problem with getInt()

Consider:

```
int ref = rs.getInt("referred_by");
```

If the database value is `NULL`, JDBC returns `0`.

But `0` might not represent a valid member.

To determine whether the value was actually `NULL`, use:

```
int ref = rs.getInt("referred_by");

Integer referredBy =
    rs.wasNull() ? null : ref;
```

Alternatively:

```
Integer referredBy =
    rs.getObject("referred_by", Integer.class);
```

The second version can directly return `null`.

### Important principle

A database `NULL` must not silently become a meaningful Java value.

## 5.5 SQL DATE and Java LocalDate

A database date can be represented using Java date types.

For PostgreSQL `DATE`, Java's `LocalDate` is a suitable representation.

```
LocalDate joined =
    rs.getObject("join_date", LocalDate.class);
```

This avoids representing dates as strings unnecessarily.

## 5.6 Impedance Mismatch

The difference between database types and Java types is called **impedance mismatch**.

Examples:

- SQL `NULL` vs Java `null`.
    
- SQL `DATE` vs Java `LocalDate`.
    
- Foreign key vs Java object reference.
    
- Database row vs Java object.
    

In this lecture, the mismatch is handled manually through `mapRow()`.

Later, an ORM can automate some of this mapping.

---

# 6. Writing Data with JDBC

## 6.1 executeUpdate()

`executeUpdate()` is used for SQL statements that modify data.

Examples:

- `INSERT`
    
- `UPDATE`
    
- `DELETE`
    

```
int rows = stmt.executeUpdate();
```

The returned integer indicates how many rows were affected.

|Operation|Result|
|---|---|
|One row inserted|`1`|
|Ten rows updated|`10`|
|No rows matched|`0`|

This allows the application to determine whether an operation actually changed the database.

## 6.2 Inserting a Member

Consider registering a new library member.

```
String sql =
    "INSERT INTO Member (first_name, last_name, email) "
    + "VALUES (?, ?, ?)";

try (
    PreparedStatement stmt =
        conn.prepareStatement(
            sql,
            Statement.RETURN_GENERATED_KEYS
        )
) {
    stmt.setString(1, "Lisa");
    stmt.setString(2, "Berg");
    stmt.setString(3, "lisa@example.com");

    int rows = stmt.executeUpdate();

    try (ResultSet keys = stmt.getGeneratedKeys()) {
        keys.next();

        int newId = keys.getInt("member_id");
    }
}
```

### What happens?

1. The SQL statement is prepared.
    
2. The values are assigned.
    
3. The INSERT is executed.
    
4. The affected row count is returned.
    
5. The generated primary key is retrieved.
    

The result could be:

```
rows = 1
newId = 51
```

## 6.3 Generated Keys

When a database generates a primary key automatically, Java may need that key immediately.

For example, when registering a member:

```
INSERT Member
      |
      v
Database creates member_id
      |
      v
Java retrieves member_id
      |
      v
Member can use the new ID
```

JDBC supports generated keys through:

```
Statement.RETURN_GENERATED_KEYS
```

and:

```
stmt.getGeneratedKeys();
```

This is JDBC's way of retrieving generated values, similar to PostgreSQL's `RETURNING`.

## 6.4 Deleting a Member

```
String sql =
    "DELETE FROM Member WHERE member_id = ?";

try (PreparedStatement stmt =
         conn.prepareStatement(sql)) {

    stmt.setInt(1, id);

    int rows = stmt.executeUpdate();
}
```

The returned row count tells us whether a member was deleted.

|Situation|Result|
|---|---|
|Member exists and can be deleted|`1`|
|Member does not exist|`0`|
|Member still has loans|`SQLException`, SQLSTATE `23503`|

### Foreign key violations

The database protects relationships between tables.

For example:

```
Member
  |
  +---- Loan.member_id
```

A member with existing loans cannot be deleted if the foreign key uses `ON DELETE RESTRICT`.

Java must handle the resulting database error.

**The database enforces integrity; Java handles the outcome.**

---

# 7. SQL Injection

## 7.1 Definition

**SQL injection** occurs when user input is inserted into the text of an SQL statement and changes what the statement does.

The input becomes part of the SQL code instead of being treated as data.

A quote in the input can end a string literal, allowing the remaining input to be interpreted as SQL.

The database is not broken.

It executes exactly what the application sent.

SQL injection is a programming vulnerability.

## 7.2 Example: The Library Login

Imagine a login screen where a member enters their email.

The application retrieves the member's loans based on that email.

The developer constructs the SQL by concatenating strings.

```
String email = readFromLoginBox();

String sql =
    "SELECT member_id, first_name, last_name "
    + "FROM Member WHERE email = '"
    + email + "'";
```

The application works for normal input.

```
anna.nielsen@example.dk
```

But the input can change the SQL.

## 7.3 Vulnerable SQL

Suppose the user enters:

```
' OR '1'='1
```

The resulting SQL becomes:

```
SELECT member_id, first_name, last_name
FROM Member
WHERE email = '' OR '1'='1';
```

The condition:

```
'1'='1'
```

is always true.

The query therefore returns every member.

If there are 50 members, all 50 rows are returned.

## 7.4 Stacked Statements

A more destructive input could be:

```
'; DELETE FROM Loan; --
```

The resulting SQL may become:

```
SELECT ...
FROM Member
WHERE email = '';

DELETE FROM Loan;
--'
```

The input has created an additional SQL statement.

The `--` comments out the remaining text.

With the PostgreSQL JDBC driver and a plain `Statement`, the lecture demonstrates that stacked statements can execute, deleting all loans before the application receives an error.

The error occurs after the damage.

### Important observation

An SQL error does not mean that nothing was executed.

A database can execute a statement and then return an error from a later operation.

## 7.5 Why SQL Injection Is Dangerous

SQL injection can allow an attacker to:

- Retrieve data belonging to other users.
    
- Bypass application logic.
    
- Modify database contents.
    
- Delete data.
    
- Potentially access information beyond the intended operation.
    

The problem is not the database itself.

The problem is that the application mixes user-controlled input with SQL code.

---

# 8. Preventing SQL Injection

## 8.1 PreparedStatement

The primary defence against SQL injection is to use **PreparedStatement** for values.

Instead of constructing SQL by inserting user input into the string, the SQL is written first with placeholders.

```
String sql =
    "SELECT member_id, first_name, last_name "
    + "FROM Member WHERE email = ?";
```

Then the value is supplied separately.

```
try (PreparedStatement stmt =
         conn.prepareStatement(sql)) {

    stmt.setString(1, email);

    try (ResultSet rs = stmt.executeQuery()) {
        // Read result
    }
}
```

## 8.2 How PreparedStatement Works

```
SQL statement
      |
      v
PreparedStatement
      |
      v
SQL structure is established
      |
      v
Parameters are supplied separately
      |
      v
Database executes statement
```

The SQL structure is established before the user input is supplied.

The user input can therefore only become a value.

It cannot change the structure of the SQL statement.

## 8.3 Parameter Indexes

PreparedStatement parameters are numbered starting at **1**.

```
stmt.setString(1, email);
stmt.setInt(2, memberId);
stmt.setDate(3, date);
```

|Method|Parameter|
|---|---|
|`setString()`|String|
|`setInt()`|Integer|
|`setLong()`|Long|
|`setBoolean()`|Boolean|
|`setDate()`|Date|
|`setObject()`|General object|

The setter should match the expected SQL type.

## 8.4 PreparedStatement vs Statement

|Statement|PreparedStatement|
|---|---|
|SQL is sent as a string.|SQL contains placeholders.|
|User values may be concatenated.|User values are supplied separately.|
|Vulnerable to injection when input is glued into SQL.|Protects parameter values from changing SQL structure.|
|Suitable for simple fixed SQL without parameters.|Preferred for queries involving values.|

**Never concatenate user input into SQL values.**

## 8.5 Parameters Cannot Represent SQL Structure

A placeholder `?` represents a value.

It cannot represent:

- Table names.
    
- Column names.
    
- SQL keywords.
    
- `ASC` or `DESC`.
    
- SQL operators.
    
- Entire SQL fragments.
    

For example, this does not work as intended:

```
String sql =
    "SELECT * FROM Member ORDER BY ?";
```

The placeholder is a value, not a column name.

## 8.6 Whitelisting SQL Structure

When a user selects a column from a menu, the application must validate the column name.

The lecture uses a **whitelist**.

A whitelist is a fixed list of permitted values.

```
private static final Set<String> SORTABLE =
    Set.of("last_name", "join_date");
```

The application checks the input:

```
String col = readFromSortMenu();

if (!SORTABLE.contains(col)) {
    throw new IllegalArgumentException(col);
}

String sql =
    "SELECT member_id, first_name, last_name "
    + "FROM Member ORDER BY " + col;
```

Only predefined column names are allowed into the SQL.

### Values vs structure

|Input|How to handle it|
|---|---|
|Email|PreparedStatement parameter.|
|Member ID|PreparedStatement parameter.|
|Search text|PreparedStatement parameter.|
|Column name|Whitelist.|
|Table name|Whitelist or fixed code.|
|Sort direction|Whitelist.|

**Values are parameters; SQL structure is controlled by the application.**

---

# 9. Protecting Database Credentials

## 9.1 The Problem with Hardcoded Passwords

A database password should not be stored directly in source code.

```
String password = "dbs";
```

If the source code is committed to Git, the password becomes part of the repository.

Even if the password is removed later, it may remain in the repository history.

Anyone with access to the repository could potentially retrieve it.

## 9.2 Environment Variables

A common solution is to store credentials outside the source code.

```
String user =
    System.getenv().getOrDefault("DB_USER", "dbs");

String pass =
    System.getenv().getOrDefault("DB_PASSWORD", "dbs");
```

The code specifies which credentials it needs.

Each environment supplies its own values.

The default values above are intended for the local Docker database in the lecture example.

## 9.3 Configuration Options

|Method|Description|
|---|---|
|Hardcoded password|Password is part of the source code.|
|Environment variable|Password is supplied by the environment.|
|Configuration file outside Git|Password is stored separately from source code.|
|Secrets manager|Centralized secret management for teams and servers.|

### Important principle

The application should know which secret it needs, but it should not contain the actual secret in its source code.

---

# 10. Reliable Database Operations from Java

## 10.1 Transactions in Java

In the previous lecture, we learned about database transactions.

The same guarantees apply when database operations are performed from Java.

A transaction groups multiple operations into one logical unit.

For example, borrowing a library copy involves two writes:

1. Update the copy's status.
    
2. Insert a loan record.
    

Both operations must succeed together.

If only one succeeds, the database becomes inconsistent.

## 10.2 The Borrowing Problem

Imagine the following Java methods:

```
borrow()
   |
   +---- update Copy
   |
   +---- insert Loan
```

If each method creates its own connection and commits separately, the application may crash between the two writes.

The result could be:

```
Copy.status = 'on loan'
```

but no corresponding loan exists.

The transaction must cover both operations.

## 10.3 Turning Autocommit Off

A JDBC connection starts in autocommit mode.

Each SQL statement is committed automatically unless a transaction is explicitly started.

To control a transaction manually:

```
conn.setAutoCommit(false);
```

This is equivalent to starting a transaction.

The transaction can then be committed or rolled back.

```
conn.commit();
```

```
conn.rollback();
```

## 10.4 Transaction Pattern

```
try (Connection conn = ds.getConnection()) {

    conn.setAutoCommit(false);

    try {
        // Database writes

        conn.commit();

    } catch (SQLException e) {
        conn.rollback();
        throw e;

    } finally {
        conn.setAutoCommit(true);
    }
}
```

### What happens?

1. Obtain a connection.
    
2. Disable autocommit.
    
3. Execute the database operations.
    
4. Commit if everything succeeds.
    
5. Roll back if an exception occurs.
    
6. Restore autocommit.
    
7. Return the connection.
    

The `finally` block is especially important when using connection pools.

The next borrower should not inherit a connection with an unfinished transaction or disabled autocommit.

---

# 11. BorrowService – A Complete Transaction

## 11.1 The Borrowing Operation

The lecture demonstrates borrowing a library copy as a single transaction.

```
public boolean borrow(
        int memberId,
        int bookId,
        int copyNo
) throws SQLException {

    try (Connection conn = ds.getConnection()) {

        conn.setAutoCommit(false);

        try (
            PreparedStatement take =
                conn.prepareStatement(
                    "UPDATE Copy SET status = 'on loan' "
                    + "WHERE book_id = ? "
                    + "AND copy_number = ? "
                    + "AND status = 'available'"
                );

            PreparedStatement loan =
                conn.prepareStatement(
                    "INSERT INTO Loan "
                    + "(member_id, book_id, copy_number, due_date) "
                    + "VALUES (?, ?, ?, CURRENT_DATE + 14)"
                )
        ) {

            take.setInt(1, bookId);
            take.setInt(2, copyNo);

            if (take.executeUpdate() == 0) {
                conn.rollback();
                return false;
            }

            loan.setInt(1, memberId);
            loan.setInt(2, bookId);
            loan.setInt(3, copyNo);

            loan.executeUpdate();

            conn.commit();

            return true;

        } catch (SQLException e) {
            conn.rollback();
            throw e;

        } finally {
            conn.setAutoCommit(true);
        }
    }
}
```

## 11.2 The Conditional UPDATE

Notice the SQL:

```
UPDATE Copy
SET status = 'on loan'
WHERE book_id = ?
  AND copy_number = ?
  AND status = 'available';
```

The update only succeeds if the copy is available.

This is important because two users may attempt to borrow the same copy simultaneously.

The application does not simply read the status and then update it.

Instead, the check is included directly in the write operation.

## 11.3 Why Check Inside the Write?

A separate check might look like:

```
1. Read copy status.
2. Check whether available.
3. Update copy status.
```

Two desks could both read the same available status before either updates it.

This creates a race condition.

The conditional UPDATE makes the check and the modification part of the same database operation.

## 11.4 What executeUpdate() Tells Us

```
int rows = take.executeUpdate();
```

|Result|Meaning|
|---|---|
|`1`|The copy was available and is now on loan.|
|`0`|The copy was not available or did not exist.|

If zero rows were updated:

```
conn.rollback();
return false;
```

No loan record is inserted.

## 11.5 Concurrent Borrowing

Consider two desks attempting to borrow the same copy.

```
Desk A                     Desk B
  |                           |
  v                           v
UPDATE Copy               UPDATE Copy
  |                           |
  v                           v
Gets row lock             Waits
  |
  v
Copy becomes on loan
  |
  v
COMMIT
                              |
                              v
                       UPDATE continues
                              |
                              v
                       0 rows updated
```

Only one transaction can successfully take the available copy.

The second transaction finds that the copy is no longer available.

## 11.6 Transaction Outcomes

|Situation|Outcome|
|---|---|
|Copy available|UPDATE succeeds, loan inserted, commit.|
|Copy already borrowed|UPDATE returns `0`, rollback, return `false`.|
|Crash before commit|PostgreSQL rolls back the transaction.|
|Two desks borrow simultaneously|One succeeds, the other gets `0` rows.|

### Important principle

Java is responsible for keeping the operations together.

The database provides the transactional guarantees.

---

# 12. Who Owns the Transaction?

## 12.1 The Transaction Boundary

The question is:

> In which method should `conn.commit()` be called?

It should not be placed independently in every method that performs a database write.

Consider:

```
BorrowService.borrow()
       |
       +---- CopyRepository.update()
       |
       +---- LoanRepository.insert()
```

The `CopyRepository` knows how to update a copy.

The `LoanRepository` knows how to insert a loan.

Neither necessarily knows that both operations belong together.

The method that knows the two writes belong together is:

```
borrow(...)
```

Therefore, it should own the transaction.

## 12.2 Transaction Ownership Principle

The method that understands the complete business operation should control:

- The connection.
    
- The transaction.
    
- The commit.
    
- The rollback.
    

This is the foundation of the **Service Layer** concept introduced in the next lecture.

### Common mistake

A method opens its own connection and commits, while another method also opens a connection and commits.

This creates multiple transactions where one transaction should exist.

---

# 13. Connection Management and Connection Pools

## 13.1 What Does a Connection Cost?

Opening a new database connection is expensive compared with executing many simple SQL statements.

A new connection may require:

- TCP connection establishment.
    
- TLS negotiation.
    
- Authentication.
    
- Database process creation.
    
- Session initialization.
    

PostgreSQL uses a server process for each connection.

Connections also consume memory and count against the database's `max_connections`.

## 13.2 Why Not Open a Connection for Every Request?

Imagine a library with 40 desks.

If every desk opens a new connection for every click, the database can quickly run out of available connections.

PostgreSQL's default `max_connections` in the lecture example is 100.

The number of connections must be controlled.

## 13.3 Connection Pooling

A **connection pool** maintains a limited number of database connections and lends them to applications when needed.

```
             40 Desk Applications
                    |
                    v
          +-------------------+
          | Connection Pool   |
          |                   |
          |  Connection 1     |
          |  Connection 2     |
          |  Connection 3     |
          |       ...         |
          |  Connection 10    |
          +-------------------+
                    |
                    v
              PostgreSQL
```

Instead of creating a connection every time, the application borrows an existing one.

When finished, it returns the connection to the pool.

## 13.4 DataSource

`DataSource` is JDBC's abstraction for obtaining database connections.

```
Connection conn = ds.getConnection();
```

The application does not need to know whether the connection comes directly from the driver or from a pool.

This allows the connection management implementation to change without changing the rest of the application.

## 13.5 HikariCP

**HikariCP** is a widely used Java connection pool.

It is the default connection pool in Spring Boot.

It implements the `DataSource` interface, so the application can use it like any other JDBC data source.

### Configuring HikariCP

```
HikariConfig config = new HikariConfig();

config.setJdbcUrl(
    "jdbc:postgresql://localhost:5432/dbs"
);

config.setUsername(
    System.getenv().getOrDefault("DB_USER", "dbs")
);

config.setPassword(
    System.getenv().getOrDefault("DB_PASSWORD", "dbs")
);

config.setMaximumPoolSize(10);

DataSource ds = new HikariDataSource(config);
```

The data source is created once at application startup.

Then:

```
try (Connection conn = ds.getConnection()) {
    // Database operations
}
```

## 13.6 Closing a Pooled Connection

With a connection pool:

```
conn.close();
```

does not necessarily close the physical database connection.

Instead, it returns the connection to the pool.

The pool can then lend it to another request.

This is why try-with-resources remains important when using HikariCP.

## 13.7 Pool Size

The lecture gives approximately ten connections as a reasonable starting point for many applications.

A connection is typically busy only for the time spent executing queries.

Having too many connections can make the database slower because it must manage more server processes.

HikariCP's rule of thumb is:

```
CPU cores * 2 + disks
```

The actual limit depends on the database server and workload.

### Important: Pool size is not per user

A pool of 10 means that the application can use approximately 10 database connections simultaneously.

It does not mean that every user receives ten connections.

## 13.8 The Global Connection Limit

The database must accommodate connections from all applications.

For example:

```
Application A: 10 connections
Application B: 10 connections
Application C: 10 connections
```

Total:

```
30 connections
```

Forty desks with their own pool of ten could require:

```
40 * 10 = 400 connections
```

Therefore, pool sizes must be considered together with the server's `max_connections`.

---

# 14. Efficiently Moving Many Rows

## 14.1 The Problem with Individual Inserts

Suppose a city sends 1,000 new members to the library.

If Java executes one INSERT per member:

```
INSERT member 1
INSERT member 2
INSERT member 3
...
INSERT member 1000
```

Every operation requires a database round trip.

The network overhead can become more expensive than the SQL itself.

JDBC supports batching to reduce this overhead.

---

# 15. Batch Inserts with addBatch() and executeBatch()

## 15.1 Creating a Batch

A `PreparedStatement` can queue multiple executions.

```
try (PreparedStatement ps =
         conn.prepareStatement(
             "INSERT INTO Member "
             + "(first_name, last_name, email) "
             + "VALUES (?, ?, ?)"
         )) {

    for (Member m : imported) {

        ps.setString(1, m.firstName());
        ps.setString(2, m.lastName());
        ps.setString(3, m.email());

        ps.addBatch();
    }

    int[] counts = ps.executeBatch();
}
```

## 15.2 How Batch Processing Works

```
Prepare statement
       |
       v
Set values for member 1
       |
       v
addBatch()
       |
       v
Set values for member 2
       |
       v
addBatch()
       |
       v
...
       |
       v
executeBatch()
       |
       v
Execute queued statements
```

The statements are queued until `executeBatch()` is called.

## 15.3 Batch Benefits

|Without batching|With batching|
|---|---|
|One round trip per INSERT.|Multiple statements sent together.|
|More network overhead.|Reduced network overhead.|
|Slower bulk imports.|More efficient bulk imports.|

The JDBC driver can also optimize batch inserts.

For PostgreSQL, the lecture mentions:

```
reWriteBatchedInserts=true
```

This allows the driver to rewrite batched inserts into multi-row INSERT statements.

## 15.4 Batch Transactions

A batch should normally be executed inside a transaction.

```
conn.setAutoCommit(false);

try {
    ps.executeBatch();

    conn.commit();

} catch (SQLException e) {
    conn.rollback();
    throw e;
}
```

Otherwise, every row may be committed individually.

A crash halfway through the import could leave only part of the data inserted.

---

# 16. Reading Many Rows with setFetchSize()

## 16.1 The Problem with Large Result Sets

Consider a loan log containing 500,000 rows.

If the JDBC driver loads the entire result into memory before the application starts reading, memory consumption can become very large.

For small results, this is acceptable.

For large results, it is inefficient.

## 16.2 Fetch Size

JDBC supports setting a fetch size.

```
conn.setAutoCommit(false);

try (PreparedStatement ps =
         conn.prepareStatement(
             "SELECT * FROM LoanLog"
         )) {

    ps.setFetchSize(1000);

    try (ResultSet rs = ps.executeQuery()) {

        while (rs.next()) {
            // Process current row
        }
    }
}
```

The driver retrieves approximately 1,000 rows at a time.

```
500,000 rows
       |
       v
Fetch 1,000
       |
       v
Process 1,000
       |
       v
Fetch next 1,000
       |
       v
Process next 1,000
       |
       v
...
```

## 16.3 Why Fetch Size Matters

|Without fetch size|With fetch size|
|---|---|
|Driver may load the entire result.|Driver retrieves rows in batches.|
|Large memory consumption.|More controlled memory consumption.|
|Can become impractical for large results.|Suitable for processing large result sets.|

## 16.4 PostgreSQL Cursor Behaviour

The PostgreSQL JDBC driver can stream rows using a cursor.

For cursor-based fetching:

- Autocommit must be disabled.
    
- The query must execute inside a transaction.
    
- The fetch size determines how many rows are retrieved per round trip.
    

The cursor exists within the transaction.

## 16.5 Choosing Fetch Size

A fetch size of 1,000 is a reasonable starting point in the lecture.

However:

- Too small: more network round trips.
    
- Too large: more memory usage.
    
- Large fetches: longer transactions and potentially longer-held resources.
    

The appropriate size depends on the application and its workload.

---

# 17. Need 1 – Moving Work into Software

## 17.1 What Java and JDBC Provide

|Function|Java / JDBC|Purpose|
|---|---|---|
|Connect|`DriverManager`, `DataSource`|Establish a database connection.|
|Close|try-with-resources|Close resources automatically.|
|Read|`executeQuery()`|Execute SELECT statements.|
|Iterate|`ResultSet.next()`|Move through rows.|
|Read values|`getString()`, `getInt()`, `getObject()`|Retrieve column values.|
|Map rows|`mapRow()`|Convert a database row into a Java object.|
|Write|`executeUpdate()`|INSERT, UPDATE, DELETE.|
|Generated keys|`getGeneratedKeys()`|Retrieve generated IDs.|
|Errors|`SQLException`|Handle database errors.|

## 17.2 What the Programmer Must Decide

JDBC does not decide:

- How SQL rows become Java objects.
    
- What SQL `NULL` means in Java.
    
- Whether a foreign key becomes an ID or an object reference.
    
- Which Java type represents a SQL date.
    
- How database errors should be handled.
    

These decisions belong to the application.

---

# 18. Need 2 – Safe Against User Input

## 18.1 What Java and JDBC Provide

|Function|Java / JDBC|Purpose|
|---|---|---|
|Values as data|`PreparedStatement`|Prevent values from changing SQL structure.|
|Parameters|`?`, `setString()`, `setInt()`|Supply values separately.|
|SQL structure|Whitelist|Restrict allowed column names and keywords.|
|Secrets|`System.getenv()`|Read credentials outside source code.|

## 18.2 What the Programmer Must Decide

The programmer must identify:

- Which strings come from outside the application.
    
- Which strings are controlled by the program.
    
- Which inputs represent values.
    
- Which inputs represent SQL structure.
    
- Which information is secret.
    

Every string must be treated according to its origin.

---

# 19. Need 3 – Reliable and Efficient

## 19.1 What Java and JDBC Provide

|Function|Java / JDBC|Purpose|
|---|---|---|
|Transaction|`setAutoCommit(false)`|Begin controlled transaction.|
|Commit|`commit()`|Persist all transaction changes.|
|Rollback|`rollback()`|Undo transaction changes.|
|Conditional write|`UPDATE ... AND status = 'available'`|Check and modify atomically.|
|Connection pooling|`DataSource`, HikariCP|Reuse a bounded set of connections.|
|Batch inserts|`addBatch()`, `executeBatch()`|Insert many rows efficiently.|
|Batch reads|`setFetchSize()`|Retrieve large results in chunks.|

## 19.2 What the Programmer Must Decide

The programmer must decide:

- Which method owns a transaction.
    
- Which database operations belong together.
    
- How large the connection pool should be.
    
- How large the batch should be.
    
- How large the fetch size should be.
    

The database provides the guarantees.

The Java application must use them correctly.

---

# 20. Practical JDBC Reference

## 20.1 Connecting

```
Connection conn =
    DriverManager.getConnection(url, user, pass);
```

## 20.2 Executing a SELECT

```
PreparedStatement ps =
    conn.prepareStatement("SELECT * FROM Member WHERE member_id = ?");

ps.setInt(1, memberId);

ResultSet rs = ps.executeQuery();
```

## 20.3 Reading Rows

```
while (rs.next()) {
    String email = rs.getString("email");
}
```

## 20.4 Reading SQL NULL

```
Integer value =
    rs.getObject("referred_by", Integer.class);
```

## 20.5 Inserting

```
PreparedStatement ps =
    conn.prepareStatement(
        "INSERT INTO Member (first_name, last_name, email) "
        + "VALUES (?, ?, ?)"
    );

ps.setString(1, firstName);
ps.setString(2, lastName);
ps.setString(3, email);

int rows = ps.executeUpdate();
```

## 20.6 Generated Keys

```
PreparedStatement ps =
    conn.prepareStatement(
        sql,
        Statement.RETURN_GENERATED_KEYS
    );

ps.executeUpdate();

ResultSet keys = ps.getGeneratedKeys();
keys.next();

int id = keys.getInt("member_id");
```

## 20.7 Transactions

```
conn.setAutoCommit(false);

try {
    // Operations
    conn.commit();

} catch (SQLException e) {
    conn.rollback();
    throw e;

} finally {
    conn.setAutoCommit(true);
}
```

## 20.8 Batch Inserts

```
ps.addBatch();
ps.executeBatch();
```

## 20.9 Fetching Large Results

```
ps.setFetchSize(1000);
```

## 20.10 Connection Pool

```
Connection conn = ds.getConnection();
```

---

# 21. Common Mistakes

## 21.1 Forgetting to Close Resources

Incorrect:

```
Connection conn =
    DriverManager.getConnection(url, user, pass);
```

The connection remains open unless explicitly closed.

Correct:

```
try (Connection conn =
         DriverManager.getConnection(url, user, pass)) {

    // Operations
}
```

## 21.2 Using getInt() for Nullable Columns

Incorrect:

```
int referredBy = rs.getInt("referred_by");
```

A SQL `NULL` becomes `0`.

Correct:

```
Integer referredBy =
    rs.getObject("referred_by", Integer.class);
```

## 21.3 Concatenating User Input into SQL

Incorrect:

```
String sql =
    "SELECT * FROM Member WHERE email = '" + email + "'";
```

Correct:

```
PreparedStatement ps =
    conn.prepareStatement(
        "SELECT * FROM Member WHERE email = ?"
    );

ps.setString(1, email);
```

## 21.4 Using Parameters for Column Names

Incorrect:

```
"SELECT * FROM Member ORDER BY ?"
```

A parameter represents a value.

Correct:

```
if (!SORTABLE.contains(col)) {
    throw new IllegalArgumentException();
}
```

## 21.5 Storing Passwords in Git

Incorrect:

```
String pass = "dbs";
```

Correct:

```
String pass = System.getenv("DB_PASSWORD");
```

## 21.6 Committing Each Write Separately

Incorrect:

```
Update Copy → COMMIT
Insert Loan → COMMIT
```

Correct:

```
BEGIN
Update Copy
Insert Loan
COMMIT
```

Both operations belong to one transaction.

## 21.7 Opening Too Many Connections

Incorrect:

```
Every request creates a new connection.
```

Correct:

```
Requests borrow connections from a bounded pool.
```

## 21.8 Reading Large Result Sets into Memory

Incorrect for large results:

```
Load 500,000 rows at once.
```

Correct:

```
ps.setFetchSize(1000);
```

Process rows in batches.

---

# 22. JDBC Workflow Checklist

## Reading Data

- Open a connection or borrow one from a pool.
    
- Use a PreparedStatement for values.
    
- Execute the query with `executeQuery()`.
    
- Call `next()` before reading a row.
    
- Read columns using suitable getters.
    
- Handle nullable columns correctly.
    
- Convert rows through `mapRow()`.
    
- Close ResultSet, Statement, and Connection.
    

## Writing Data

- Use PreparedStatement.
    
- Supply parameters with the correct setters.
    
- Execute using `executeUpdate()`.
    
- Check the returned row count.
    
- Retrieve generated keys when needed.
    
- Handle SQLSTATE errors.
    
- Use a transaction when multiple writes belong together.
    

## Security

- Never concatenate user values into SQL.
    
- Use PreparedStatement for values.
    
- Whitelist SQL structure.
    
- Keep database passwords outside source code.
    
- Avoid committing credentials to Git.
    

## Reliability

- Disable autocommit for multi-operation transactions.
    
- Commit when all operations succeed.
    
- Roll back on errors.
    
- Restore autocommit before returning pooled connections.
    
- Let the appropriate service method own the transaction.
    

## Performance

- Use a connection pool.
    
- Avoid opening a connection for every operation.
    
- Use batches for many inserts.
    
- Use fetch sizes for large result sets.
    
- Keep pool sizes within the database's connection limit.
    

---

# 23. Important Concepts

|Concept|Definition|
|---|---|
|JDBC|Java's standard API for database connectivity.|
|JDBC driver|Database-specific implementation of JDBC.|
|Connection|A session between Java and the database.|
|ResultSet|The rows returned by a query.|
|`next()`|Moves the ResultSet cursor to the next row.|
|`mapRow()`|Converts a database row into a Java object.|
|Impedance mismatch|Differences between database and Java representations.|
|`SQLException`|Exception for database operations.|
|SQLSTATE|Standardized SQL error identifier.|
|SQL injection|User input changes the structure of SQL.|
|PreparedStatement|SQL statement with parameters.|
|Whitelist|Fixed list of permitted inputs.|
|Autocommit|Automatically commits individual statements.|
|Transaction|A group of operations treated as one logical unit.|
|Conditional UPDATE|A write that includes its own condition.|
|Connection pool|Reuses a bounded number of database connections.|
|HikariCP|Java connection pooling implementation.|
|Batch|Multiple executions grouped together.|
|Fetch size|Number of rows retrieved per fetch operation.|
|Service Layer|Application layer responsible for business operations and transactions.|

---

# 24. Summary

Lecture 8 introduces JDBC as the standard way for Java programs to access relational databases.

The lecture is organized around three needs.

## 1. Moving work into software

Java replaces the person using `psql`.

- JDBC provides the database API.
    
- A driver connects Java to PostgreSQL.
    
- `Connection` establishes a database session.
    
- `ResultSet` retrieves rows.
    
- `mapRow()` converts database rows into Java objects.
    
- `executeUpdate()` writes data.
    
- Generated keys allow Java to retrieve new IDs.
    
- SQL NULL must be mapped correctly.
    

## 2. Safety against user input

The application must prevent user input from becoming SQL code.

- SQL injection occurs when input is glued into SQL text.
    
- `PreparedStatement` separates values from SQL structure.
    
- SQL values are supplied through parameters.
    
- SQL structure must be controlled through whitelists.
    
- Database credentials must remain outside source code and Git.
    

## 3. Reliability and efficiency

The application must preserve database guarantees while handling many requests.

- Multiple writes belong in one transaction.
    
- The method that understands the complete operation owns the transaction.
    
- `setAutoCommit(false)`, `commit()`, and `rollback()` provide transaction control.
    
- Conditional UPDATE statements prevent competing operations from succeeding incorrectly.
    
- Connection pools allow many users to share a limited number of database connections.
    
- HikariCP provides connection pooling through `DataSource`.
    
- `executeBatch()` reduces overhead for bulk inserts.
    
- `setFetchSize()` allows large results to be retrieved incrementally.
    

---

# Final Principle

**Java is responsible for using the database correctly. PostgreSQL is responsible for enforcing database guarantees.**

The application must:

- Map database values into Java correctly.
    
- Keep user input separate from SQL code.
    
- Keep secrets out of the source code.
    
- Keep related writes inside one transaction.
    
- Reuse connections.
    
- Move large amounts of data efficiently.
    

The next lecture introduces the architectural question:

> Where should all this database code live, and which part of the application should be responsible for what?

That leads to the Repository / DAO pattern and the Service Layer.