---
title: Introduction To All Files
tags:
  - data
Type: information
---

``` dataview
table
    join(slice(split(file.path, "/"), 0, length(split(file.path, "/")) - 1), "/") as "Path", 
    Type as "Type",
    dateformat(file.mtime,"dd.MM.yyyy") as "Last Modified"
from "Git-Backup-notes"
sort file.path asc
```
