#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));

    int randomNumber = (rand() % 100) + 1;
    int no_of_guesses = 0;
    int guessed;

    do
    {
        printf("Guess the number: ");

        if (scanf("%d", &guessed) != 1)
        {
            printf("Please enter numbers only.\n");
            return 1;
        }

        if (guessed > randomNumber)
        {
            printf("Lower number please!\n");
        }
        else if (randomNumber > guessed)
        {
            printf("Higher number please!\n");
        }
        else
        {
            printf("Congrats!!\n");
        }

        no_of_guesses++;

    } while (guessed != randomNumber);

    printf("You guessed the number in %d guesses.\n", no_of_guesses);

    return 0;
}
