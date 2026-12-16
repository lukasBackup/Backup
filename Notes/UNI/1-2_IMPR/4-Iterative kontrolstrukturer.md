# Loops
## While loop
``` C
while(True) {
	printf("Perfect while");
}
```

## Do while loop
``` C
int number;
do {
	printf("say a number: ");
	scanf("%d", &number);
	
} while (number != 1);
printf("your number was 1");
```
## For loop
``` c
for (int i = 0; i < 10; i++) {
	printf("%d", i);
}
```

## Example med ascii

### Firkant
``` C
/* 
draw :

0*******
1*******
2*******
3*******
4*******
5*******

*/

#include <stdio.h>  
  
int main(void) {  
    // erklæring af variable  
    // og intialisere dem selvom de bliver overskrevet senere    
    int n = 0, m = 0; // n er rows og m er coloumns  
  
    // indlæs n og m    
    printf("Vælg firkant størrelse (n og m): ");  
    scanf("%d %d", &n, &m);  
    printf("Firkant størrelse N = %d og M = %d", &n, &m);  
  
    // lav firkant  
    // for-loop for rows    
    for (int i = 0; i < n; i++) {  
        // udskriv numre  
        printf("%d", i);  
        // for loop coloumns (af stjerner)  
        for (int j = 0; j <= m; j++) {  
            printf("*");  
        }  
        printf("\n");  
    }  
    return 0;  
}
```

### Trekant
``` c
/* 
draw :

0
1*
2**
3***
4****
5*****

*/

#include <stdio.h>  
  
int main(void) {  
    // erklæring af variable  
    // og intialisere dem selvom de bliver overskrevet senere    int n = 0; // n er rows og m er coloumns  
  
    // indlæs n    printf("Vælg firkant størrelse (n og m): ");  
    scanf("%d", &n);  
    printf("Firkant størrelse N = %d og M = %d", &n);  
  
    // lav firkant  
    // for-loop for rows    for (int i = 0; i < n; i++) {  
        // udskriv numre  
        printf("%d", i);  
        // for loop coloumns (af stjerner)  
        for (int j = 0; j < i; j++) {  
            printf("*");  
        }  
        printf("\n");  
    }  
    return 0;  
}

```

# Eukilds algoritme



