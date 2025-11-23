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







``` mermaid
flowchart TD

%% Input Phase
A[Start Application] --> B[Load Parking Lot Matrix]
B --> C[Load taken spots from CSV / file]
C --> D[Initialize Raylib GUI]

D --> E[User Inputs Car Data\n- plate\n- size (small/med/large)\n- type (normal/EV/handicapped)\n- prefs]
E --> F[Fetch car details\nfrom plate API/db]

F --> G[Car Fit Checker]
G -->|Invalid / cannot fit| H[Show error in GUI\nUser must change settings]
G -->|Valid| I[Calculate lot scores]

I --> J[Assigner selects best lot\n(highest score)]
J --> K[Mark lot as taken\nin matrix + file]

K --> L[Update GUI\nhighlight assigned spot]
L --> M[Predict busy hours\n(optional ML/statistics)]

M --> N[Wait for next action]
N -->|Add another car| E
N -->|Exit| O[Save all data and stop]

```


``` mermaid
classDiagram

class Car {
    +char plate[16]
    +bool is_small
    +bool is_medium
    +bool is_large
    +int distance_to_uni
    +int distance_to_exit
    +enum Type { NORMAL, EV, HANDICAPPED }
}

class ParkingLot {
    +int rows
    +int cols
    +LotCell matrix[][]
    +load_from_file()
    +save_to_file()
    +mark_taken(row, col)
}

class LotCell {
    +enum Type { ROAD, OBSTACLE, NORMAL, EV, HANDICAPPED }
    +bool taken
    +int score
}

class CarFitChecker {
    +bool can_fit(Car, LotCell)
    +bool is_correct_type(Car, LotCell)
}

class Assigner {
    +int calculate_score(Car, LotCell)
    +LotCell* find_best_lot(Car, ParkingLot)
}

class GUIManager {
    +init_window()
    +draw_parking_matrix()
    +draw_car_input_form()
    +show_error()
    +highlight_spot()
}

class BusyHourPredictor {
    +load_history()
    +predict_peak_hours()
}

class Main {
    +main()
}

Car --> CarFitChecker : "checked by"
Car --> Assigner : "used by"
Assigner --> ParkingLot : "scans matrix"
ParkingLot --> LotCell : "* contains *"
Main --> GUIManager : "initializes"
Main --> ParkingLot : "loads"
Main --> Assigner : "calls"
Main --> BusyHourPredictor : "optional statistics"
GUIManager --> ParkingLot : "visualizes"
GUIManager --> LotCell : "renders"

``` 
