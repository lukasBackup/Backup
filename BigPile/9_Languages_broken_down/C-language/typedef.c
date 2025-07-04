#include <stdio.h>
#include <string.h>

//typedef char user[25];

typedef struct 
{
    char name[25];
    char password[12];
    int id;
} User;

int main()
{
    User user1 = {"Bro", "p@ssw0rd1234", 123456789};
    User user2 = {"Bruh", "password4321", 987654321};

    // displaying
    printf("%s\n", user1.name);
    printf("%s\n", user1.password);
    printf("%d\n", user1.id);
    printf("\n");
    printf("%s\n", user2.name);
    printf("%s\n", user2.password);
    printf("%d\n", user2.id);


    return 0;
}

// without using typedef
/*
struct User 
{
    char name[25];
    char password[12];
    int id;
};



int main()
{
    struct User user1 = {"Bro", "p@ssw0rd1234", 123456789};
    struct User user2 = {"Bruh", "password4321", 987654321};


    return 0;
}
*/
