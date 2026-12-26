// Snake drinks Water, Water drowns Gun and Gun kills Snake.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    srand((unsigned int)time(NULL));

    int min = 1;
    int max = 3;
    int random_num = min + (rand() % (max - min + 1));

    printf("\n+--------------------------------------+\n");
    printf("|        SNAKE // WATER // GUN         |\n");
    printf("+--------------------------------------+\n");

    int choice;
    printf("  1) Snake   2) Water   3) Gun\n");
    printf("  pick > ");
    if (scanf("%d", &choice) != 1 || choice < 1 || choice > 3)
    {
        printf("\n  ! pick 1, 2, or 3 only\n\n");
        return 0;
    }

    const char *my_pick = (choice == 1) ? "SNAKE" : (choice == 2) ? "WATER" : "GUN";
    const char *cpu_pick = (random_num == 1) ? "SNAKE" : (random_num == 2) ? "WATER" : "GUN";

    printf("\n+--------------------------------------+\n");
    printf("|  YOU: %-5s     vs     CPU: %-5s  |\n", my_pick, cpu_pick);
    printf("+--------------------------------------+\n");

    if (choice == 1)
    {
        if (random_num == 2)
            printf("  >> W! snake drinks water.\n\n");
        else if (random_num == 1)
            printf("  >> DRAW. both hissed at nothing.\n\n");
        else
            printf("  >> L. gun ended the snake.\n\n");
    }
    else if (choice == 2)
    {
        if (random_num == 3)
            printf("  >> W! water drowned the gun.\n\n");
        else if (random_num == 2)
            printf("  >> DRAW. just a puddle.\n\n");
        else
            printf("  >> L. snake drank your water.\n\n");
    }
    else
    {
        if (random_num == 1)
            printf("  >> W! gun killed the snake.\n\n");
        else if (random_num == 3)
            printf("  >> DRAW. double standoff.\n\n");
        else
            printf("  >> L. water drowned your gun.\n\n");
    }

    return 0;
}