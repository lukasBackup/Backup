#include <stdio.h>
#include <ctype.h>

int main() 
{
    char questions[][100] = 
    {
        "1. what year dud the C language debut?: ",
        "2. Who is credited with creating C?: ",
        "3. What is the predecessor of C?: "
    };

    char options[][100] = 
    {
        // first question
        "A. 1996",
        "B. 1972",
        "C. 1975",
        "D. 1999",
        // second question
        "A. Dennis Ritchie",
        "B. Nikola Tesla",
        "C. John Carmack",
        "D. Doc Brown",
        // third question
        "A. Objective C",
        "B. B",
        "C. C++",
        "D. C#"
    };

    char answers[3] = {'B', 'A', 'B'};
    int numberOfQuestions = sizeof(questions) / sizeof(questions[0]);

    char guess;
    int score;


    printf("QUIZ GAME\n");

    // loop throw questions
    for(int i = 0; i < numberOfQuestions; i++)
    {
        printf("**************************\n");
        printf("%s\n", questions[i]);
        printf("**************************\n");
        for(int j = i*4; j < (i * 4) + 4; j++)
        {
            printf("%s\n",options[j]);
        }
        printf("My answer is: ");
        scanf(" %c", &guess);

        guess = toupper(guess);

        if (guess == answers[i]) 
        {
            printf("\nCORRECT!! +1\n");
            score++;
        }
        else 
        {
            printf("\nWRONG!!\n");
            printf("the answer was: %c\n", answers[i]);
        }
        // Pause until Enter is pressed
        printf("Press Enter to continue...\n");
        while(getchar() != '\n'); // flush leftover
        getchar(); // wait for Enter
    }
    printf("**************************\n");
    printf("your final score is: %d/%d\n", score, numberOfQuestions); 
    printf("**************************\n");

    return 0;
}