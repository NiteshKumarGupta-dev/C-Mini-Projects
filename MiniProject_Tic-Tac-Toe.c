// Tic-Tac-Toe

#include <ctype.h>
#include <stdio.h>

#define RESET "\033[0m"
#define RED   "\033[1;31m"
#define CYAN  "\033[1;36m"
#define GREEN "\033[1;32m"
#define DIM   "\033[0;90m"

char arr[3][3] = {49, 50, 51, 52, 53, 54, 55, 56, 57};

void clear_buffer(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
    {
    }
}

void print_board(void)
{
    printf("\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            const char *color = DIM;
            if (arr[i][j] == 'X')
                color = RED;
            else if (arr[i][j] == 'O')
                color = CYAN;

            if (j == 0 || j == 1)
                printf(" %s%c%s " DIM "┊" RESET " ", color, arr[i][j], RESET);
            else if (j == 2)
                printf(" %s%c%s\n" DIM "--------------\n" RESET, color, arr[i][j], RESET);
        }
    }
    printf("\n");
}

int display(char X)
{
    int n, found = 0;
    const char *mark_color = (X == 'X') ? RED : CYAN;

    do
    {
        do
        {
            printf("Choose(1 to 9) for %s%c%s: ", mark_color, X, RESET);
            int ok = scanf("%d", &n);
            if (ok == EOF)
                return -1;
            if (ok != 1)
            {
                clear_buffer();
                printf(RED "Numbers only!\n" RESET);
                n = 0;
                continue;
            }
            clear_buffer();

            if (n < 1 || n > 9)
                printf(RED "Invalid Choice!\n" RESET);
        } while (n < 1 || n > 9);

        char target = (char)(n + '0');

        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                if (arr[i][j] == target)
                {
                    arr[i][j] = X;
                    found = 1;
                    break;
                }
            }
            if (found == 1)
                break;
        }

        if (found == 0)
            printf(RED "\nCell already occupied, Enter valid choice!\n" RESET);

        print_board();
    } while (found == 0);

    return 0;
}

int winner(char ch)
{
    int found = 0;
    for (int i = 0; i < 3; i++)
    {
        if (arr[i][0] == ch && arr[i][1] == ch && arr[i][2] == ch)
        {
            found = 1;
            break;
        }
    }
    if (found == 1)
        return 1;

    for (int i = 0; i < 3; i++)
    {
        if (arr[0][i] == ch && arr[1][i] == ch && arr[2][i] == ch)
        {
            found = 1;
            break;
        }
    }
    if (found == 1)
        return 1;

    if (arr[0][0] == ch && arr[1][1] == ch && arr[2][2] == ch)
        found = 1;
    if (found == 1)
        return 1;

    if (arr[0][2] == ch && arr[1][1] == ch && arr[2][0] == ch)
        found = 1;

    return (found == 1) ? 1 : 0;
}

int main(void)
{
    char choiceP1, choiceP2;

    do
    {
        printf("Player-1 Choose (X/O): ");
        if (scanf(" %c", &choiceP1) != 1)
            return 1;
        clear_buffer();

        choiceP1 = (char)toupper((unsigned char)choiceP1);
        if (choiceP1 != 'X' && choiceP1 != 'O')
            printf(RED "Invalid Character!\n" RESET);
    } while (choiceP1 != 'X' && choiceP1 != 'O');

    if (choiceP1 == 'X')
    {
        choiceP2 = 'O';
        printf("\nPlayer-1 has chosen " RED "X" RESET " and Player-2 got " CYAN "O" RESET "\n");
    }
    else
    {
        choiceP2 = 'X';
        printf("\nPlayer-1 has chosen " CYAN "O" RESET " and Player-2 got " RED "X" RESET "\n");
    }

    print_board();

    int move = 0;

    for (int i = 0; 1; i++)
    {
        if (display(choiceP1) < 0)
            return 1;
        move++;
        if (winner(choiceP1))
        {
            printf(GREEN "Player-1 Won!\n" RESET);
            break;
        }
        if (move == 9)
        {
            printf("Draw\n");
            break;
        }

        if (display(choiceP2) < 0)
            return 1;
        move++;
        if (winner(choiceP2))
        {
            printf(GREEN "Player-2 Won!\n" RESET);
            break;
        }
    }

    return 0;
}