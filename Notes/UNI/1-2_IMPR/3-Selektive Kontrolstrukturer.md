# Sten saks papir program

``` C
#include <stdio.h>  
#include <stdlib.h>  
#include <stdbool.h>  
  
#define ROCK 'r'  
#define PAPER 'p'  
#define SCISSORS 's'  
  
int main(void) {  
    bool uafgjort;  
    char player1_choice, player2_choice;  
    bool player1_winner;  
    // Input fra brugeren  
    // Gemme brugernes valg    printf("Indtast to hænder ('r', 'p', 's')\n");  
    scanf(" %c %c", &player1_choice, &player2_choice);  
  
    printf("Player 1: %c\n Player 2: %c\n", player1_choice, player2_choice);  
  
    // Beregn om spiller 1 har vundet (encode reglerne)  
    player1_winner = (player1_choice == ROCK && player2_choice == SCISSORS) ||  
                     (player1_choice == SCISSORS && player2_choice == PAPER) ||  
                     (player1_choice == PAPER && player2_choice == ROCK);  
  
    uafgjort =  (player1_choice == ROCK && player2_choice == ROCK) ||  
                (player1_choice == SCISSORS && player2_choice == SCISSORS) ||  
                (player1_choice == PAPER && player2_choice == PAPER);  
  
    //uafgjort = player1_choice == player2_choice;  
      
  
    if (player1_winner) {  
        printf("Player 1 wins\n");  
    }  
    else if (uafgjort) {  
        printf("uafgort\n");  
    }  
    else if (!player1_winner && !uafgjort){  
        printf("Player 2 wins\n");  
    }  
  
    return EXIT_SUCCESS;  
}
```

## input Validating
``` c
#include <stdio.h>  
#include <stdlib.h>  
#include <stdbool.h>  
  
#define ROCK 'r'  
#define PAPER 'p'  
#define SCISSORS 's'  
  
int main(void) {  
    bool uafgjort;  
    char player1_choice, player2_choice;  
    bool player1_winner;  
    bool valid;  
  
    do {  
        printf("Indtast to hænder ('r', 'p', 's')\n");  
        scanf(" %c %c", &player1_choice, &player2_choice);  
        // input validating  
        valid = (player1_choice != ROCK && player1_choice != PAPER && player1_choice != SCISSORS) ||  
                (player2_choice != ROCK && player2_choice != PAPER && player2_choice != SCISSORS);  
  
    }while (valid);  
  
    printf("Player 1: %c\n Player 2: %c\n", player1_choice, player2_choice);  
  
    // Beregn om spiller 1 har vundet (encode reglerne)  
    player1_winner = (player1_choice == ROCK && player2_choice == SCISSORS) ||  
                     (player1_choice == SCISSORS && player2_choice == PAPER) ||  
                     (player1_choice == PAPER && player2_choice == ROCK);  
  
    uafgjort =  (player1_choice == ROCK && player2_choice == ROCK) ||  
                (player1_choice == SCISSORS && player2_choice == SCISSORS) ||  
                (player1_choice == PAPER && player2_choice == PAPER);  
  
    //uafgjort = player1_choice == player2_choice;  
  
  
  
    if (player1_winner) {  
        printf("Player 1 wins\n");  
    }  
    else if (uafgjort) {  
        printf("uafgjort\n");  
    }  
    else if (!player1_winner && !uafgjort){  
        printf("Player 2 wins\n");  
    }  
  
    return EXIT_SUCCESS;  
}
```
# Om exit funktionen
``` c
exit(0)     // betyder at programmet terminerer med success
exit(-1)    // kan indikere at programmet terminerer med en fejl
```
man kan bruge exit_failure men det er 


# Det betingede udtryk
minder om if else

conditional operators

`logicalexpression ? expression1 : expression2`

først bergenes logicalexpression
hvis værdien er sand beregnes expression1 ellers bregnes expression2

det er ikke helt det samme som if else
`if else` = kommandoer (statement)
`? :` udtryk (expressions) 

`if else` gør det mere læsbart mens `? :` gør teksten kortere

example
``` c
int main(void) { 
	int x; 
	scanf("%d", &x); 
	(x < 0) ? printf("negative"): 
		((x == 0) ? printf("neutral") : printf("positive")); 
	return 0; 
}
```
samme kode
``` c
int main(void){ 
	int x; 
	scanf("%d", &x); 
	if(x < 0) 
		printf("negative"); 
	else if (x == 0) 
		printf("neutral"); 
	else 
		printf("positive"); return 0; }
```

# Switches
optimering og mere overskuelig måde at skrive if else på er meget brugbar i nogle senarier men ikke alle, det er for det meste brugt når man snakker om boolean værdier (True, False)

Vigtigt at huske at gøre det realistisk og muligt at læse

``` c
#include <stdio.h>
int main(void) { 
	int grade7; 
	/* Prompt for input */ 
	printf("Enter Danish 7 step grade: "); 
	scanf("%d", &grade7); 
	/* Find and print the corresponding ECTS grade */ 
	printf("The corresponding ECTS grade is: "); 
	
	switch(grade7) { 
		case 12: printf("A"); 
			break; 
		case 10: printf("B"); 
			break; 
		case 7: printf("C"); 
			break; '
		case 4: printf("D"); 
			break; 
		case 2: printf("E"); 
			break; 
		case 0: printf("Fx"); 
			break; 
		case -3: printf("F"); 
			break; 
		default: printf("Illegal"); 
		} 
	printf("\n"); 
	return 0; 
}
```

Man kan altid omskrive en switch til en `if else` kæde
