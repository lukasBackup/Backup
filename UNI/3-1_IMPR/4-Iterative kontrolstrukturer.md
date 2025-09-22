# Loops
## While loop
``` C
while(True) 
{
	printf("Perfect while");
}
```

## Do while loop
``` C

```
## For loop

## Example med ascii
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
		for (int j = 0; j < m; j++) {
			printf("*");
		}
	}
}
```

# Eukilds algoritme



