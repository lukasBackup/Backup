## What is Git?
Git is an popular VCS tool created by Linus Torvalds, in 2005. He is a Finnish software engineer also known for starting Linux kernel. 
Git was originally created to help manage developing the Linux kernel.
Git can be used in many ways, you can use it standalone, with a tool like [github](https://www.github.com) or [gitlab](https://about.gitlab.com/free-trial/devsecops/?utm_medium=cpc&utm_source=google&utm_campaign=brand_apac_pr_rsa_br_exact_free-trial&utm_content=free-trial&_bt=654332970148&_bk=gitlab&_bm=e&_bn=g&_bg=75085129886&gad_source=1&gad_campaignid=2062214779&gbraid=0AAAAADcJCbc12x1Jyt37owMwIaffpI0cU&gclid=CjwKCAjw6s7CBhACEiwAuHQckp6qys77G7PyepGJA4adPnIzHzTW6KSgiML-zEhePiUDlhGaS71vCxoCCLcQAvD_BwE), offline or online, with http or with gits own protocol.
It's a dedicated protocol for accessing Git repositories, primarily for read-only operations. It operates on TCP port 9418 and is known for its simplicity and speed, particularly when dealing with large repositories

The git progress consists of 3 steps, the Working tree, The [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Staging area (index)*|staging area]] and the Git directory
![[Backup/Notes/BigPile/99_assets/Img/GitProgress.png]]

### Tracked & untracked files 
When using Git, files can be:
- **Tracked** - Git monitors them (already in the repo/snapshots).
- **Untracked** - Not yet added to the repo; typically new files.
#### File States in Git (for Tracked Files)
Tracked files move through **three main states**:
1. **Modified**
    - You've made changes to the file (added, changed, or deleted content).
    - Git detects the change, but **does not yet store it**.
    - Example: You edit a file → it's now _modified_.
2. **Staged**
    - You run `git add <file>` to stage it.
    - File is marked to be included in the next [[3-Using git#^gitcommit|commit]].
    - Think of this like a “snapshot-in-waiting”.
3. **Committed**
    - You run `git commit -m "message"`.
    - Changes are now **permanently saved** in the Git history.

### Commit ID’s 
A **Commit ID** is a unique identifier assigned to every [[3-Using git#^gitcommit|commit]] in a [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|git repository]]. This ID is automatically generated using a **SHA-1 [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#Hashes|hash]]** algorithm, which creates a 40-character hexadecimal string based on the contents of the commit (including changes, timestamp, author, and parent commits).
Example:
``` hash
521747298a3790fde1710f3aa2d03b55020575aa
```
This [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#Hashes|hash]] ensures that every commit is uniquely identifiable, even if two commits contain identical changes, the metadata (like the timestamp or parent commit) will still make their IDs different.

#### Key Points:
- The ID is **globally unique** across the [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|repository]].
- You can use the **full hash** or just the **first few characters** (as long as they're unique in the current context) to refer to a commit.
- Commit IDs allow you to:
    - Navigate the history (`git checkout <commit-id>`)
    - Compare changes (`git diff <commit1> <commit2>`)
    - Revert or reset to previous states

In short, the commit ID is like a fingerprint for your commit—it precisely identifies the snapshot of your project at a specific point in time.

---
### Anatomy of a good [[3-Using git#^gitcommit|commit]] message
Writing effective commit messages is essential for maintaining a clean and understandable project history. Whether you're working alone or in a team, a well-written commit message helps explain _what changed_, _why it changed_, and _how_ it fits into the bigger picture of the project.

#### Why [[3-Using git#^gitcommit|commit]] Messages Matter

- Help future you (or others) understand what happened.
- Enable easier debugging and code reviews.
- Improve collaboration across teams.
- Provide useful context when using tools like `git log`, `git blame`, and GitHub pull requests.

#### Basic Structure of a Good [[3-Using git#^gitcommit|commit]] Message

A typical commit message has **two main parts**:

##### 1. Short Summary (First line)
- **Limit to 50 characters or fewer.**
- Use the **imperative mood** (e.g., "Fix login bug", not "Fixed login bug").
- Be clear and concise.

Example:
``` java
Add validation for user email input
```

##### 2. Detailed Description (Optional but recommended)
- Follows the summary after a **blank line**.
- **Wrap lines at 72 characters** for better readability in tools like `git log`.
- Explain:
    - What was changed?
    - Why was it needed?
    - Are there any side effects or gotchas?
    - Link to issue numbers, tickets, or documentation if relevant.

Example:

```java
Add validation for user email input

This prevents users from submitting forms without a valid email.
Also improves error messages and includes a test case for the validator.

Fixes #123
See design spec: https://link-to-design.com/email-validation

```

#### Best Practices

| ✅ Do                                    | 🚫 Don't                                            |
| --------------------------------------- | --------------------------------------------------- |
| Use a meaningful summary                | Use vague messages like `fix`, `update`, or `stuff` |
| Keep the summary short                  | Ramble in the first line                            |
| Wrap lines in the body at 72 characters | Let long lines run off the screen                   |
| Explain why the change was made         | Only say what was changed                           |
| Use references to issues or tickets     | Leave readers guessing about context                |
| Write in the imperative mood            | Use past tense (e.g., "Fixed login issue")          |

####  Quick Tips

- Think of the commit message as a **logbook** entry: What would someone need to understand your change one year from now?
- If you're committing code related to a bug, feature, or ticket, include a reference like `Fixes #45` or `See issue #22`.
- Avoid committing multiple unrelated changes in one commit—**small, focused commits** make for better history.
#####  Example of a Bad [[3-Using git#^gitcommit|Commit]] Message
``` java
fixed stuff
```
You might know what "stuff" means today, but no one will next week.
##### Example of a Good [[3-Using git#^gitcommit|Commit]] Message
``` java
Fix typo in signup form label

Corrected "Eamil" to "Email" in the signup form to avoid confusion
for users. Also updated the associated test snapshot file.
```
By writing better commit messages, you're not just documenting your work—you’re building a valuable history that makes development smoother and more professional.

### Get more information About changes
When we are trying to debug where a mistake has happen, we could be going through each commit and look at the comments. But this could be misleading and maybe not even tell us where the problem is. In this situation we will maybe want to look at the changed lines and what have been done.
We can do that with `git log` using the `-p` flag. The p stands for patch.
``` bash
git log -p filename
```
The format will be the same as when using `diff -u`

If we want to find specifik commits we can use the `git show` command this takes a commit id as a [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Parameter*|parameter]] and then display information about the commit and the associated patch.

### Delete & rename files

To remove files you can use the `git rm` command this removes the file from the [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|repo]] and stops tracking the file
``` bash
git rm filename.txt
```
If you delete a file its a seen as practice to do a commit to tell why you deleted the file.

The process would look something like this:
1. Navigate to folder
2. Use `git rm` filename
3. Use `git status` to check for the info
4. Then commit change with comment

Lets say you named your file something that does not fit what the file does and you want that changed. You can do that as well by using the `git mv`.
``` bash
git mv filename.txt new_filename.txt
```

When renaming a file the steps is similar to removing 
1. Navigate to folder
2. Use `git mv` filename new filename
3. Use `git status` to check for the info
4. Then [[3-Using git#^gitcommit|commit]] change with comment

Another thing we can do is ignore specifik files with the `.gitignore` file. 
To ignore files we just need to add them to this file. That means the only thing we need to do is just create the fill and then [[3-Using git#^addToStag|add]] it to the [[#*Staging area (index)*|staging area]] and the [[3-Using git#^gitcommit|commit]] it to the [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|repo]].
`.gitignore` files have a way of writing so it understands what to ignore. 
As an example `/` means folder.
You can view more on this [website](https://git-scm.com/docs/gitignore)
### Undo & revert changes
#### Checkout in [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Working tree*|working tree]]
Sometimes we want to change a fill back to last [[3-Using git#^gitcommit|commit]] if we are still in the [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Working tree*|working tree]], we can do that using the `git checkout` command. We can also use the `git restore` command. 
In `git checkout` we can also revert individual changes with the `-p` flag.

#### Reset in [[#*Staging area (index)*|staging area]]
What do we do if we want to undo changes that already have been put in the [[#*Staging area (index)*|staging area]] we can just use the `git reset` insted to undo, with the git reset command we can also reset specifik lines with the `-p` flag.
[[3-Using git#^undoChanges|See it in action]]

#### Amending [[3-Using git#^gitcommit|commits]]
Sometimes it happens we are to quick and end up sending a [[3-Using git#^gitcommit|commit]] that was not ment to be send. We can use the `--amend` on the `commit` command this will take everything we have in our current directory and overwrite the last commit with that. 
A situation where [[3-Using git#^amendCommits|amending a commit]] could be very useful could be if your comment and data is not going hand in hand or if you have commited more files than attend.
**Avoid amending commits that have already been made public (Those that have been [[pushed]]).**
#### Rollbacks
Sometimes amending is not good enough. Sometimes we have made an mistake that i so fatal that it just need to be removed. 
There are a few ways we can do rollbacks to a [[3-Using git#^gitcommit|commit]].
Lets look at the `git revert`
``` bash
git revert HEAD
```
`Git revert` is not the same as undo. Instead, it creates a commit that contains the inverse of all the changes made in the bad commit in order to cancel them out.
This way you have the effect undoing the changes but having the history in there still. This makes a record of what happened.

Sometimes we need to revert a [[3-Using git#^gitcommit|commit]] that was made a long time ago. We can do that by grabbing the [[#Commit ID’s|commit ID]]. 
We can still use the git revert with the commit ID that would look something like this.
``` bash
git revert commitID
```


---
### HEAD Alias
Git uses the alias `HEAD` to represent the **currently checked-out snapshot** of your project. 
HEAD can be a [[3-Using git#^gitcommit|commit]] in a different branch of the project.
HEAD is pointing to the branch you are working in. So lets say you are working in branch2 but want to switch back to master. When you are in **branch2** HEAD will point to that, but when you switches to master, HEAD will point to master.
```cpp
# when working on branch2
commit 521747298a3790fde1710f3aa2d03b55020575aa (HEAD -> branch2)

# when you switched to master
commit 2b1ca1379b2d18aa6adde1c03caedab2965927f4 (HEAD -> master)
```
### Git Branches
A branch is as its basic niveau a pointer to a particular [[3-Using git#^gitcommit|commit]]
The default branch git creates when making a new [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|repository]] is called **master**. The master branch is commonly used to represent the known good state of a project. When you want to make a new feature or just try something new, you will most of the time make an new branch. Making branches make it easy to experiment with new ideas and strategies without damaging the main project.
### Working with branches
Because branches is essential to git we can use the `git branch` command to [[3-Using git#^listingBranches|list]], [[3-Using git#^createBranches|create]], delete and manipulate branches. 
When [[3-Using git#^listingBranches|listing branches]] using the `git branch` command, the branch we are on is indicated by a `*`.
To [[3-Using git#^branchSwitch|switch branch]] we can use the `git checkout` command again. This time we use it by naming the branch at the end. 
Its common to switch to a new branch when creating it. Because of that we have a command for that. 
```bash
git checkout -b nameOfBranch
```
When you switch branch [[#HEAD Alias|HEAD]] points to that branch. At the same time what you do in one branch will not get moved to the branch you are switching to. What i mean is if we are in `branch1` with a file named TheFile.txt. We dont get that with us when switching to master branch.
If we ever wants to delete a branch we just use the `-d` flag on the `git branch` command
If you delete an branch that includes work you will get an error that tells you that you have not merged yet. But you can delete the branch anyway using the `-D` flag.

### Merging
Merging is a term used in git to describe the action of combining branched data and history together. The command for that is `git merge`. Important the branch you are in is going to be the new branch, that means if we are in master we will end up master being the name of the combined branches.
Git uses 2 different algorithms to perform a merge: **fast-forward** and **three-way merge** 


- Fast-forward merge
	- When the progress of an branch is linear. That means if we have not changed the master branch after starting making changes to the new branch.
	- The history of both branches do not **diverge**
	- ![[Backup/Notes/BigPile/99_assets/Img/fast-forward_merge.png]]
- Three-way merge
	- A three-way merge happens when the master and the new branch have been change and there is an collision on the branches
	- The history of the merge branches has **diverged**
	- ![[Backup/Notes/BigPile/99_assets/Img/three-way_merge.png]]
	- When merging, Git combines the changes from two branches based on their common ancestor. If the changes are in different files or parts of a file, Git merges them automatically. But if both branches changed the same part of a file, Git can't decide which to keep, causing a **merge conflict**.
#### Merge conflicts
First when we merge to files in a conflict we fill get an error  that tells us the file where the problem is.
We will then use the `git status` to see what is wrong.
``` bash
# in this example we are in master!
git merge branch1
# ---- output ----
Auto-merging free-memory.py
CONFLICT (content): Merge conflict in free-memory.py
Automatic merge failed; fix conflicts and then commit the result.
```
When using `git status` we get this:
``` bash
On branch master
You have unmerged paths.
  (fix conflicts and run "git commit")
  (use "git merge --abort" to abort the merge)

Unmerged paths:
  (use "git add <file>..." to mark resolution)
        both modified:   free-memory.py

no changes added to commit (use "git add" and/or "git commit -a")
```

To fix the problem we just open the free-memory.py in our text editor.
it would look something like this:
```python
def main():
<<<<<<< HEAD
    """checks if there is enough free memory on the computer"""
=======
    print("Everything is okay.")
>>>>>>> branch1

main()
```
Here its up to us to tell git what we will keep. 
When its resolved we [[3-Using git#^addToStag|add]] the file and commit it again.


### Other types of merges
- **Explicit merge** (often just called a **normal merge** using `git merge <branch>`):  
    Creates a **new merge commit** when the branches have diverged — i.e., when Git cannot do a fast-forward.
- **Squash merge**:  
    Combines all commits from the merged branch into a single commit — no merge commit is created.
- **Implicit merge**:  
    Not a standard Git term — it's likely a distractor or a misunderstanding of terminology.

---
### Installing Git
[install](https://github.com/git-guides/install-git)
#### Git commands
Get version / check if you have git on your pc
``` bash
git --version
```
