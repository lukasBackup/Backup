[[NotesNormalforms.pdf|CheetSheet]]


# Elementary conjunction 
Types of propersitions


# Definition [[Backup/Notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*DNF - Disjunctive Normal Form*|DNF]]
Disjunctive Normal Form
## Rewrite into [[Backup/Notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*DNF - Disjunctive Normal Form*|DNF]]
Is not an [[Backup/Notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*DNF - Disjunctive Normal Form*|DNF]] because its an conjunction of a disjunctive

---
# Definition of [[Backup/Notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*PDNF - Principal Disjunctive Normal form*|PDNF]]
Principal Disjunctive Normal form

## Missing Variables in [[Backup/Notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*PDNF - Principal Disjunctive Normal form*|PDNF]]

## With truth table
What it to be true when one of them is true

Same as saying P and True (T)


----
# Definition of [[Backup/Notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*CNF - Conjunctive Normal Form*|CNF]]
Conjunctive Normal Form

----
# Definition of [[Backup/Notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*PCNF - Principle Conjunctive Normal Form*|PCNF]]
Principle Conjunctive Normal Form


---
# Definition Minterm and Maxterm
> A minterm of n variables (...)
> Minimal of times it is true


```mermaid
architecture-beta
    service client(computer)[Client]

    group api(cloud)[API]
        service server(server)[API Server]
        service db(database)[Car Database]
    end

    %% DATA FLOW
    client:R -- L:server : "GET /cars?plate=ABC123"
    server:B -- T:db : "Query: Find car by license plate"
    db:T -- B:server : "Result: Car info"
    server:L -- R:client : "JSON response"

``` 
