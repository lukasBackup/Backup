#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() 
{
    const int MIN = 1;
    const int MAX = 100;

    int guess;
    int guesses;
    int answer;

    // generate a seed using current time
    srand(time(0));

    // rand() gives a random number from 0 - 32.767 
    // generate random number between MIN and MAX
    answer = (rand() % MAX) + MIN;

    printf("\nGuess a number from 1 to 100");
    printf("\nThe best score is 1");
    do {
        printf("\nEnter a guess: ");
        scanf("%d", &guess);
        if(guess > answer)
        {
            printf("Too high!\n");
        }
        else if (guess < answer)
        {
            printf("Too Low!\n");
        }
        else 
        {
            printf("\nYOU GUESSED RIGHT!\n");
        }
        guesses++;
    }while(guess != answer); 

    printf("\n***********************\n");
    printf("The Answer: %d\n", answer);
    printf("Score: %d", guesses);
    printf("\n***********************\n");

    //printf("%d", answer);

    return 0;
}