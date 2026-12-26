// Guess the Number.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    srand((unsigned int)time(NULL));

    int min = 1;
    int max = 1000;
    int random_num = min + (rand() % (max - min + 1));

    // printf("Random number between %d and %d: %d\n", min, max, random_num);

    printf("\n+------------------------------------------+\n");
    printf("|        GUESS THE NUMBER // %d-%d       |\n", min, max);
    printf("|   tighten the range, read the heat bar   |\n");
    printf("|         type 0 anytime to quit           |\n");
    printf("+------------------------------------------+\n\n");

    int i, guess_count = 1;
    int low = min, high = max;
    printf("range: %d..%d  |  try #%d  > ", low, high, guess_count);
    scanf("%d", &i);

    if (i == 0)
    {
        printf("\n  pulled the eject lever early. secret was %d.\n\n", random_num);
        return 0;
    }

    if (i == random_num)
    {
        printf("\n+------------------------------------------+\n");
        printf("|  FIRST TRY?! cracked %d on shot #1      |\n", random_num);
        printf("+------------------------------------------+\n\n");
    }
    else
    {

        while (i != random_num)
        {

            if (i > random_num)
            {
                guess_count++;
                if (i <= high) high = i - 1;
                printf("  head DOWN\n\n");
                printf("range: %d..%d  |  try #%d  > ", low, high, guess_count);
                scanf("%d", &i);
            }
            else
            {
                guess_count++;
                if (i >= low) low = i + 1;
                printf("  head UP\n\n");
                printf("range: %d..%d  |  try #%d  > ", low, high, guess_count);
                scanf("%d", &i);
            }

            if (i == 0)
            {
                guess_count--;
                printf("\n  pulled the eject lever early. secret was %d.\n\n", random_num);
                return 0;
            }
        }
        printf("\n+------------------------------------------+\n");
        if (guess_count <= 7)
            printf("|  CLEAN HIT! %d in %2d tries              |\n", random_num, guess_count);
        else if (guess_count <= 12)
            printf("|  SOLID! %d cracked in %2d tries          |\n", random_num, guess_count);
        else
            printf("|  SURVIVED! %d down in %2d tries         |\n", random_num, guess_count);
        printf("+------------------------------------------+\n\n");
    }
    return 0;
}