# Existing repo to github
first make a empty github repo
then copy the ssh connection method
```bash 
git@github.com:username/repo.git
```

Now we need to make an SSH key
go to your terminal
check if you already have one:
``` bash 
ls -la ~/.ssh
``` 

if you have one of these files you already have one:
```
id_rsa.pub
id_ed25519.pub
```
Then you can go to step [[#^5|5]]

if you dont do this
``` bash
ssh-keygen -t ed25519 -C "YourMain@mail.com"
```
Then press enter once
then write a passphrase: password1234
and write it again

then setup your agent
^5
``` bash
eval "$(ssh-agent -s)"
```

then add the key / making public key
``` bash
ssh-add ~/.ssh/id_ed25519 
```

cat your public key
``` bash
cat ~/.ssh/id_ed25519.pub
```

now add it to github
**GitHub → Settings → SSH and GPG keys → New SSH key**
Use authentication
add a label
and then paste your public key

then test if you are connected
``` bash
`ssh -T git@github.com`
```

Now it should work :)
``` bash
git remote add origin git@github.com:username/repo.git
```

if it does not it is properly because you have something in your repo if that is the case then go to step [[#^12|12]]
else just do this:
``` bash
git push -u origin main
```


if you have something in your repo that is not in your remote repo then pull everything down.
``` bash
git pull -u origin main
```

if there is an merge conflict then fuck. If it matters you need to merge it in if it is not important try things in this order! 
^12
``` bash
git push --set-upstream origin main
git pull origin main --no-rebase
git push origin main --rebase
git push origin main --force
```






```mermaid
flowchart TD

A([Start Application]) --> B[Load Parking Lot Matrix]
B --> C[Load Taken Spots From File]
C --> D[Initialize Raylib GUI]

D --> E[/User Inputs Car Data: plate size type/]
E --> F[Fetch Car Details From Database]

F --> G{Run Car Fit Checker}
G -->|Not Fit| H[Show Error Message]
G -->|Fit| I[Calculate Lot Scores]

I --> J[Select Best Lot]
J --> K[Mark Lot As Taken And Save]

K --> L[Update GUI With Assigned Spot]
L --> M[Predict Busy Hours Optional]

M --> N[Next Action]
N -->|Add Another Car| E
N -->|Exit Program| O([Save And Close])

``` 

