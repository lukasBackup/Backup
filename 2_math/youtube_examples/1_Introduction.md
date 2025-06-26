

``` dataview
table
    tags as "Tags",
    Made as "Made",
	Author as "Youtube Author"
from ""
where contains(file.path, "youtube_examples")
sort file.path asc
```
