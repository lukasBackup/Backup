## Before [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*VCS - Version Control Systems*|version control]]
[[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*VCS - Version Control Systems*|VCS]] secures the development of and application, by holding history of your code. You can always fall back to old code if something is wrong. Likewise you can follow along what changes and what could be the issues or see who made the changes.
### Without [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*VCS - Version Control Systems*|VCS]]
- Keeping copies
	- A way to keep all version and hold your own version control is by having multible copies of your project where it worked or just the development of it. This can easily get confusing and fill up your computer.
- Difference between files
	- Some people use the diff tool to find the difference between files, this works great but github / git have already this included and make it easier to navigate.
	- [[#Finding difference between two files|See Finding difference between two files]]

---
### Finding difference between two files
``` bash
diff rearrange1.py rearrange2.py
```
the `<` symbol tells us that this line was removed
the `>` symbol tells us how the new line looks
[[#^DifferenceBetweenToFiles1|See an example]]

Sometimes some lines are replaced by more than one line of code there is an example of that under `5c5,6` in the example under here.
The numbers indicates what line was changed and the `c` indicate that something was changed
There is though a situation where something is new. If that happens it gets indicated by `a`. This a stands for append or added.
we can se that in the same example under `11a13,15`.
[[#^DifferenceBetweenToFiles2|See an example]]

We can make the console tell us more about the changes. By using a unified format `-u` we gets more information, it shows the changed lines with some context. It uses the `-` to show what was removed, and the `+` to show what was added.
[[#^using-u|See an example]]

There is other tools than `diff` but work a little the same. A tool like that is `wdiff` this highlights the words that have been changed in a file. 
Tools to make this more pretty and more readable we can use tools like:
- meld
- KDiff3
- vimdiff

### Applying changes
Sometimes we want to show someone whats we have changed in a file. We can do that by sending them an diff file also called an patch file. An diff file will include the changes you have made. 
Here is an example how to generate an diff file with what you have changed:
``` bash
diff -u old_file new_file > change.diff
```
The `old_file` is the original file and the `new_file` is the file with your changes. The `changes.diff` file will then show the changes made in the file

If you are the receivere of an .diff file you dont want to manually make the changes that have been sent to you, you want to automate this of cause. There is an command for that, `patch`.
See the example below:
``` bash
patch cpu_usage.py < cpu_usage.diff
```
You have an file called `cpu_usage.py` and you have got an diff file for that from an college. You can just do this.
[[#^cpuUsagePyOriginal|See original script here]]
[[#^cpuUsagePyPatched|See patched script here]]
[[#^diffFile|See diff file here]]

---
## VCS
VCS makes **collaboration easier** through features like **branches** (for working on separate ideas or features) and **merges** (for combining those ideas back together).
Changes in a VCS are saved through [[3-Using git#^gitcommit|commits]], which can include messages to explain what was changed and why. Files and their history are organized into **repositories (repos)**, which can hold entire software projects.
#### Types of VCS
There are two main types of version control systems:
1. **Centralized VCS (CVCS)**
    - A single central server holds all versions of the project.
    - Example: **Subversion (SVN)**
    - Pros: Simple setup, clear history.
    - Cons: Single point of failure, limited offline work.
2. **Distributed VCS ([[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*DVCS*|DVCS]])**
    - Each user has a full copy of the repository, including the complete history.
    - Example: **Git**, **Perforce (Helix Core)**
    - Pros: Faster operations, offline access, better branching.
    - Cons: More complex to set up and manage.
#### Popular VCS Tools
- [[2-Git|Git]] (DVCS)
	Tools that uses git
	- [Github](https://github.com/)
	- Gitlab
	- Gitbucket
- [Perforce (Helixcore)](https://www.perforce.com/p/vcs/free-version-control?utm_source=googleadwords&utm_medium=cpc&utm_campaign=VCS-Branded-Perforce-RoW&utm_adgroup=Perforce-RoW-Trial-Search&utm_term=perforce%20pricing&gad_source=1&gad_campaignid=6657281210&gbraid=0AAAAADs7AOvgDChStWfjMttt6QppeUy1c&gclid=CjwKCAjw9anCBhAWEiwAqBJ-c4qP0drwPjQd780gNEpiUqEdwQgYWj5Zebz0oqwTiyczl4eCr_v5TxoC7H8QAvD_BwE) (DVCS with CVCS-like features)
	- Used in enterprise and game development for handling large files efficiently.
- Subversion (SVN) (CVCS)
	- Still used in some legacy systems or where strict linear history is preferred.
- [Mercurial](https://www.mercurial-scm.org/)(DVCS)
### VCS and Automation
VCS is great for problem solving but also for configuration files. Like lets say something breaks down we can easily go back and look at the changes and see what could be the problem and at the same time role back so the hole system works for everyone while we are figuring out the problem. VCS is also great to make sure that every server have the same configuration.


---

## Sources
Finding difference between two files
``` bash
cat rearrange1.py
```
``` python
#!/usr/bin/env python3

import re

def rearrange_name(name):

    result = re.search(r"^([\w .]*), ([\w .]*)$", name)

    if result == None:

        return name

    return "{} {}".format(result[2], result[1])

user@ubuntu:~$ cat rearrange2.py 

#!/usr/bin/env python3

import re

def rearrange_name(name):

    result = re.search(r"^([\w .-]*), ([\w .-]*)$", name)

    if result == None:

        return name

    return "{} {}".format(result[2], result[1])
```

``` bash
cat rearrange2.py
```
``` python
#!/usr/bin/env python3

import re

def rearrange_name(name):

    result = re.search(r"^([\w .-]*), ([\w .-]*)$", name)

    if result == None:

        return name

    return "{} {}".format(result[2], result[1])
```

``` bash
diff rearrange1.py rearrange2.py
6c6

<     result = re.search(r"^([\w .]*), ([\w .]*)$", name)

---

>     result = re.search(r"^([\w .-]*), ([\w .-]*)$", name)
```
^DifferenceBetweenToFiles1

``` bash
diff validations1.py validations2.py
5c5,6

< assert (type(username) == str), "username must be a string"

--

> if type(username != str: 

>     raise TypeError("username must be a string"

11a13,15

>     return False

> # Usernames can't begin with a number

> if username[0].isnumeric():
```
^DifferenceBetweenToFiles2

``` bash
diff -u validations1.py validations2.py

--- validations1.py 2019-06-06 14:28:49.639209499 +0200

+++ validations2.py 2019-06-06 14:30:48.019360890 +0200

@@ -2,7 +2,8 @@

 def validate_user(username, minlen):

-    assert type(username) == str, "username must be a string"

+    if type(username) != str:

+        raise TypeError("username must be a string")

     if minlen < 1:

         raise ValueError("minlen must be at least 1")

@@ -10,5 +11,8 @@

         return False

     if not username.isalnum():

         return False

+    # Usernames can't begin with a number

+    if username[0].isnumeric():

+        return False

     return True
```
^using-u

---
Applying changes
``` bash
cat cpu_usage.py
```
``` python
#!/usr/bin/env python3

import psutil

def check_cpu_usage(percent):

    usage = psutil.cpu_percent()

    return usage < percent

if not check_cpu_usage(75):

    print("ERROR! CPU is overloaded")

else:

    print("Everything ok")
```
^cpuUsagePyOriginal

Example of an Diff file
``` bash
cat cpu_usage.diff

--- cpu_usage.py 2019-06-23 08:16:04.666457429 -0700

+++ cpu_usage_fixed.py 2019-06-23 08:15:37.534370071 -0700

@@ -2,7 +2,8 @@

 import psutil

 def check_cpu_usage(percent):

-    usage = psutil.cpu_percent()

+    usage = psutil.cpu_percent(1)

+    print("DEBUG: usage: {}".format(usage))

     return usage < percent

 if not check_cpu_usage(75):
```
^diffFile

patched
``` bash
cat cpu_usage.py
```
``` python
#!/usr/bin/env python3

import psutil

def check_cpu_usage(percent):

    usage = psutil.cpu_percent(1)

    print("DEBUG: usage: {}".format(usage))

    return usage < percent

if not check_cpu_usage(75):

    print("ERROR! CPU is overloaded")

else:

    print("Everything ok")
```
^cpuUsagePyPatched