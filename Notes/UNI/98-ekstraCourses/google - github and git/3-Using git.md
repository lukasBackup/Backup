[cheetSheet](https://education.github.com/git-cheat-sheet-education.pdf)
This is just a list of all the commands there is very common, but if you want to learn more about it and how its used visit [[2-Git]] 
## Need to know commands
Configuring username and email
``` bash
git config --global user.email "me@example.com"
git config --global user.name "My name"

# check current git configuration
git config -l
```

- System 
	- `--system` every users on the computer
- Global
	- `--global` this user on this computer - all the git projects you are working on
- local
	- `--local` only the [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|git repository]] in the folder you are inside

Create a git repository
``` bash
# create the repository from scratch
git init
# copy a already existing repository
git clone
```

Add a file to [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|repository]], putting our untracked file into the [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Staging area (index)*|staging area]]
``` bash
git add your-file.extension
```
^addToStag

Get information of the current working tree and pending changes
``` bash
git status
```

Move file from [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Staging area (index)*|staging area]] to commit area
``` bash
git commit
```
^gitcommit

this will open a text editor where you can write your comment and save the commit.
to get around that you can use `-m "your comment"`

Displays commit messages.
``` bash
git log
```


read difference between new file before you move it to [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Staging area (index)*|staging area]]
``` bash
git diff File
```



## Advanced features in git
Skipping [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Staging area (index)*|staging area]]. Sometimes we want to skip the progress of doing `git add` and then commit a file. We can do that using this, **just remember this only works for [[1-Introduction to version control#Tracked and untracked files|tracked]] files**:
``` bash
git commit -a
```

Getting more information from commits.
``` bash
git log -p filename.txt
```
To navigate on windows use [[Must know vim commands|vim commands]]

Get a specifik [[3-Using git#^gitcommit|commit]], using the [[2-Git#Commit ID’s|commit id]].
``` bash
git show 521747298a3790fde1710f3aa2d03b55020575aa
```
you can also use the git show by it self this will give you the the log message and diff output the last commit
``` bash
git show
```

Gives us the changes we have made to a file, this only shows unstaged changes by default but there is a workaround to that just use `--staged` 
```bash
git diff 
# show staged files changes
git diff --staged
```
The format will be the same as when using `diff -u`
A similar approach is to use this command, with this we get all the changes made and git asks us if we want to move the file to the [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Staging area (index)*|staging area]].
``` bash
git add -p filename.txt
```

To remove files from [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|repository]], as well as stop the tracking of the file
``` bash
git rm filename.txt
```

To change the name of an file in [[2-Git|git]] we use this command
``` bash
git mv filename.txt new_filename.txt
```

To restore file in [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Working tree*|working tree]] to last [[3-Using git#^gitcommit|commit]] and to restore files in [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Staging area (index)*|staging area]].
``` bash
# restore files in working tree
git checkout filename
git restore filename
# restore files in staging area
git reset HEAD filename
```
^undoChanges

Amending commits, remember this takes the wrong commit you have made and replace it what in your [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Staging area (index)*|staging area]] now!
``` bash
git commit --amend 
```
^amendCommits

Revert commit back. [[2-Git#Rollbacks|Read more]]
``` bash
git revert HEAD
```
You can also revert a specifik [[3-Using git#^gitcommit|commit]] using the [[2-Git#Commit ID’s|commit id]].
``` bash 
git revert 521747298a3790fde1710f3aa2d03b55020575aa
```

get a more detailed description of the [[2-Git#Git Branches|branches]], [[2-Git#Merging|merges]] and [[3-Using git#^gitcommit|commits]] altogether 
```bash
git log --graph --oneline
```
### Branches
list branches
``` bash
git branch
```
^listingBranches

Create new branches
``` bash
git branch NameOfBranch
```
^createBranches

Switch branch
``` bash
git checkout branchName
```
^branchSwitch

Create and switch branches at the same time
``` bash
git checkout -b nameOfBranch
```

Deleting branches
```bash
git branch -d nameOfBranch
```



### Merging
Merging branches
Make sure you are in the right branch when doing it. So if you want to combine `master` with `branch1` then make sure you are in `master` branch
``` bash
git merge branchName
```

throw the [[2-Git#Merging|merge]] away and escape the merge, this stops the [[2-Git#Merging|merge]], sets them back to the previous [[3-Using git#^gitcommit|commit]] before the merge happened.
```bash
git merge --abort
```


## Remote commands

Make a local [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|repository]]
``` bash
git clone https://github.com/user/Repo.git
```

Send changes to [[4-Remote Repositories|remote repository]]
``` bash
git push
```

Enable credential helper
``` bash
git config --global credential.helper cache
```

retrieve new changes from the [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|repository]].
Fetching from [[4-Remote Repositories|remote Repo]] and then try to merge it with your local [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|repository]].
```bash
git pull
```

Get [[4-Remote Repositories#Origins|origin]] of the [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|repository]] both push and fetch url
``` bash
git remote -v
# Get more information of repo
git remote show origin
```

Look at remote branches
``` bash
git branch -r
```

Sync data, review changes that have been done in the [[4-Remote Repositories|remote repository]]
```bash
git fetch
```

Check the fetched data on a HEAD 
``` bash

```

Merge origin master into local master
``` bash
git merge origin/master
```

Push a specifik branch
``` bash
git push -u origin branchName
```

Remove a remote branch
``` bash 
git push --delete origin BranchName
```

Change the base of the branch see [[4-Remote Repositories#Rebasing|Rebasing]]
``` bash
git rebase
# if an rebase fails we will use one of these
# Skip skips, continue continue with the rebase and abort aborts the rebase
git rebase --skip
git rebase --continue
git rebase --abort
# Interractive version
git rebase -i branchName

# Show all commits on the main and change in them
git rebase --interactive main

git rebase --autosqush main
```



Worktree
```bash
git worktree add ../hotfix main

git worktreee list

git worktree remove ../hotfix main

git worktree add -b hotfix/critical-bug ../hotfix
```



git config --global merge.conflictstyle diff3

git config --global rerere.enabled true




ALIASES from Sofie


## From `~/.config/git/config` or `~/.gitconfig`

# Quality of Life Aliases

```shell
# Safe force push
force = push --force-with-lease --force-if-includes

# Better log view
hist = log --pretty='%C(auto)%h - %s %C(green)(%ar) %C(bold blue)<%an>%C(auto)%d' --graph

# Switch to main/master automatically
main = !f() { git switch $(git branch -l main master --format '%(refname:short)' | head -n1); }; f

# Interactive staging
parts = add --patch

# Fix last commit without changing message
fix = commit --amend --no-edit --date=now

# Who's been contributing?
rank = shortlog --summary --numbered --no-merges

# Get to repo root
root = rev-parse --show-toplevel
```

# Worktree Clone Alias

```shell
# Usage: git worktree-clone https://github.com/company/taskmaster.git
worktree-clone = "!f() { \
    set -e; \
    project=$(basename \"$1\" .git); \
    mkdir \"$project\" && cd \"$project\"; \
    git clone --bare \"$1\" .bare; \
    cd .bare; \
    git config remote.origin.fetch '+refs/heads/*:refs/remotes/origin/*'; \
    git fetch origin; \
    branch=$(git symbolic-ref --short HEAD); \
    git worktree add -f \"../$branch\"; \
}; f"
```

# More Useful Aliases

```shell
# Stash with better naming
stash-rename = !f() { rev=$(git rev-parse $1) && git stash drop $1 || exit 1 ; git stash store -m "$2" $rev; }; f

# Retrigger CI without changing code
retriggerchecks = !f() { git commit -m 'Retriggering checks' --allow-empty && git push; }; f

# Get remote URL
upstream = config --get remote.origin.url

# Fun ones
yeet = push
yoink = pull
```