#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void main()
{
    int num, guess;

    srand(time(0));
    num = rand() % 100 + 1;

    for (;;)
    { 
        printf("Enter your guess: ");
        scanf("%d", &guess);

        if (guess == num)
        {
            printf("Congratulations! You guessed the correct number.\n");
            break;
        }

        if (guess < num)
            printf("Too low! Try again.\n");

        if (guess > num)
            printf("Too high! Try again.\n");
    }
}