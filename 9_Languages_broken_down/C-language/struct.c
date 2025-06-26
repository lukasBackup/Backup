#include <stdio.h>
#include <string.h>

struct Player // tag name = Player
{
    // members
    char name[12];
    int score;      
};


int main()
{
    struct Player player1; // player1 = variable name
    struct Player player2;

    strcpy(player1.name, "Bro");     // the [.] is a member access operator
    player1.score = 4;

    strcpy(player2.name, "Bra"); 
    player2.score = 5;

    // displaying player name and score
    printf("%s\n", player1.name);
    printf("%d\n", player1.score);

    printf("%s\n", player2.name);
    printf("%d\n", player2.score);

    return 0;
}
