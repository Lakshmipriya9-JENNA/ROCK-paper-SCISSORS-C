#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int user, computer;
    int score = 0;

    srand(time(0));

    printf("=== ROCK PAPER SCISSORS ===\n");

    while (1)
    {
        printf("\n1. Rock\n");
        printf("2. Paper\n");
        printf("3. Scissors\n");
        printf("0. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &user);

        if (user == 0)
        {
            break;
        }

        if (user < 1 || user > 3)
        {
            printf("Invalid choice!\n");
            continue;
        }

        computer = rand() % 3 + 1;

        printf("You chose: ");
        if (user == 1)
            printf("Rock\n");
        else if (user == 2)
            printf("Paper\n");
        else
            printf("Scissors\n");

        printf("Computer chose: ");
        if (computer == 1)
            printf("Rock\n");
        else if (computer == 2)
            printf("Paper\n");
        else
            printf("Scissors\n");

        if (user == computer)
        {
            printf("It's a Draw!\n");
        }
        else if ((user == 1 && computer == 3) ||
                 (user == 2 && computer == 1) ||
                 (user == 3 && computer == 2))
        {
            printf("You Win!\n");
            score++;
        }
        else
        {
            printf("Computer Wins!\n");
        }
    }

    printf("\nYour final score: %d\n", score);
    printf("Thanks for playing!\n");

    return 0;
}
