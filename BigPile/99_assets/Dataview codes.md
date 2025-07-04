## main introducion site
``` sql
TABLE
    join(slice(split(file.path, "/"), 0, length(split(file.path, "/")) - 1), "/") as "Path", 
    Type as "Type"
from ""
sort file.path asc
```


## Find Challenges:
``` sql
TABLE WITHOUT ID -- gets rid of the default header called Files 
-- the new header we want is Link, but we want link to display the name of the file
-- the only difference is that we do not want the title but only the number
-- so we use regexreplace to get only the numbers and use it again to get rid of spaceing in the path 
"[" + regexreplace(file.name, "[^0-9]", "") + "](" + regexreplace(file.path, " ", "%20") + ")" AS "Link", 
  difficulty,
  title,
  Submitted,
  
  -- in the tag header we want to display tags with a link to the area it is.
  -- we use the choice funtion as an if else statement that says if contains tags array then display LINK else display ""
  -- then we use the filter funtion to check if the tag is seen or is empty 
  -- (t) => t != ""
  -- lastly we use the join fuction to combine everything and set it under the header Tags, and make a break every time there is more than one tag
join(
  filter(
    [
      choice(contains(tags, "array"), "[[1-Introduction|array]]", ""),
      
      choice(contains(tags, "Code-Math"), "[[Not organished yet/Code-Math/1-introduction|Code-Math]]", ""),
      
      choice(contains(tags, "DynamicProgramming"), "[[Not organished yet/DynamicPrograming/1-Introduction|DP]]", ""),
      
      choice(contains(tags, "Binary-Seatch"), "[[Not organished yet/Binary-Seatch/1-introduction|Binary-Seatch]]", ""),
      
      choice(contains(tags, "Combinatorics"), "[[Not organished yet/Combinatorics/1-introduction|Combinatorics]]", ""),
      
      choice(contains(tags, "Emumeration"), "[[Not organished yet/Emumeration/1-introduction|Emumeration]]", ""),
      
      choice(contains(tags, "hash-table"), "[[Not organished yet/hash-table/1-introduction|hash-table]]", ""),
      
      choice(contains(tags, "Recursion"), "[[Not organished yet/Recursion/1-introduction|Recursion]]", "")
    ],
    (t) => t != ""
  ),
  "<br>"
) AS Tags

-- we only want the challenges so we check for the folder Challenges and only takes files from that
where contains(file.path, "Challenges")
-- lastly we want to check the filename and sort it for its number so 1 is before 2 and so on. if we did not do that we will end up with a the first file made as the first one displayed
sort number(file.name) asc
```
