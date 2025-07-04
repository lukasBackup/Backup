
``` dataview
TABLE WITHOUT ID
"[" + regexreplace(file.name, "[^0-9]", "") + "](" + regexreplace(file.path, " ", "%20") + ")" AS "Link",
  difficulty,
  title,
  Submitted,
  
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


where contains(file.path, "Challenges")
sort number(file.name) asc
```


