Remote repositories comes in all sorts of ways. GitHub, gitlab, gitbucket and so on. Likewise its possible to host it yourself on your own server.
By hosting on your own network you get the benefit of increased privacy, control, and customization.

![[Backup/Notes/BigPile/99_assets/Img/WorkflowExplained.png]]

## Origins
By using the `git remote -v` command we can get the origin of the [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|repository]] this is normally displayed by the same url for fetching and push. Fetching uses **HTTP** normally to grant read-only access, but the push url uses **SSH** and **HTTPS** for access control. 
The default name the [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Git directory / Git repository (REPO)*|repository]] have assigned is `origin`.

When we are working on remote repositories git is using remote branches, these branches is used to keep copies of data that is stored in the remote repo. To look at them we can use the `-r` flag on the `git branch` command

If your local data is out of date we can see it with the `git remote show origin` command 

``` bash
git remote show origin

# output
Fetch URL: https://github.com/username/repository.git
  Push  URL: https://github.com/username/repository.git
  HEAD branch: main
  Remote branch:
    main tracked
  Local branch configured for 'git pull':
    main merges with remote main
  Local ref configured for 'git push':
    main pushes to main (local out of date)
```
To sync the data we can use the `git fetch` command. This command copies the commits done in the remote repository to the remote branches, so we can see what other people have committed. Now we can use the `checkout` to see the [[Git-Backup-notes/UNI/1_main/Vigtige Termer/2-Vigtige_Termer#*Working tree*|working tree]] and the `log` command to see the commit history.
To get a commit that is behind origin we can do a merge. This merge is a little different than the other merge, this merge is done this way:
``` bash
git merge origin/master
```
We can figure out if there is a commit behind the origin by using the `status` command here it will give you this output
``` bash
# output of status command
On branch master
Your branch is behind 'origin/master' by 1 commit, and can be fast-forwarded.
	(use "git pull" to update your local branch)

nothing to commit, working tree clean	
```

Because this is such an common thing to do, (fetching and then merging) we have an command for this. `git pull`.
If we find a remote branch we dont have we can use the checkout command to get it down.


## Rebasing
Insted of using a merge when we are having a [[2-Git#Merging|three-way merge]], we can do something else. Yeah we can do a rebasing, this just means we connect the [[2-Git#Git Branches|branch]] to the newest base.
![[Backup/Notes/BigPile/99_assets/Img/Rebasing.png]]We run the `git rebase` command followed by the [[2-Git#Git Branches|branch]] we want to set as the new base. If the changes was made in different files it works automatically but if it was made in the same files we need manual intervention.  

A typical approach to check if a teammate have make some changes to the remote branch is by fetching the content, then we would be able to see if there will appear a [[2-Git#Merging|three-way merge]]. If it does we can try to `rebase` but that can make an conflict. If that happens we will look at the effected files.
After everything is okay we can [[3-Using git#^addToStag|add]] the file again and then continue the rebase, 
`git rebase --continue`. 




