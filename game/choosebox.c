#include <stdio.h>
extern char playboard[3][3];
extern void printboard(void);

void choice()
{
    int position_O, position_X;
    int i = 0;

    do
    {
        printf("Enter a position (1-9) for user O: ");
        scanf("%d", &position_O);

        switch (position_O)
        {
        case 1:
            if (playboard[0][0] == 'X' || playboard[0][0] == 'O')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }
            else if ((position_O <= 0) && (position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }
            else
            {
                playboard[0][0] = 'O';
                break;
            }
        case 2:
            if (playboard[0][1] == 'X' || playboard[0][1] == 'O')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }
            else if ((position_O <= 0) && (position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }
            else
            {
                playboard[0][1] = 'O';
                break;
            }
        case 3:
            if (playboard[0][2] == 'X' || playboard[0][2] == 'O')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }
            else if ((position_O <= 0) && (position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }
            else
            {
                playboard[0][2] = 'O';
                break;
            }
        case 4:
            if (playboard[1][0] == 'X' || playboard[1][0] == 'O')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }
            else if ((position_O <= 0) && (position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }
            else
            {
                playboard[1][0] = 'O';
                break;
            }
        case 5:
            if (playboard[1][1] == 'X' || playboard[1][1] == 'O')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }

            else if ((position_O <= 0) && (position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }
            else
            {
                playboard[1][1] = 'O';
                break;
            }

        case 6:
            if (playboard[1][2] == 'X' || playboard[1][2] == 'O')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }

            else if ((position_O <= 0) && (position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }
            else
            {
                playboard[1][2] = 'O';
                break;
            }

        case 7:
            if (playboard[2][0] == 'X' || playboard[2][0] == 'O')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }

            else if ((position_O <= 0) && (position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }
            else
            {
                playboard[2][0] = 'O';
                break;
            }

        case 8:
            if (playboard[2][1] == 'X' || playboard[2][1] == 'O')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }

            else if ((position_O <= 0) && (position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }
            else
            {
                playboard[2][1] = 'O';
                break;
            }

        case 9:
            if (playboard[2][2] == 'X' || playboard[2][2] == 'O')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }

            else if ((position_O <= 0) && (position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }
            else
            {
                playboard[2][2] = 'O';
                break;
            }
        default:
            printf("Invalid position. Please enter a number between 1 and 9.\n");
            break;
        }
        // display the board after user O's move

        if (i == 4)
        {
            break;
        }

        // display the board after user X's move
        printboard();
        printf("\n");

        printf("Enter a position (1-9) for user X: ");
        scanf("%d", &position_X);

        switch (position_X)
        {
        case 1:
            if (playboard[0][0] == 'O' || playboard[0][0] == 'X')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }
            else if ((position_O <= 0 && position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }

            playboard[0][0] = 'X';
            break;
        case 2:
            if (playboard[0][1] == 'O' || playboard[0][1] == 'X')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }

            else if ((position_O <= 0 && position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }

            playboard[0][1] = 'X';
            break;

        case 3:
            if (playboard[0][2] == 'O' || playboard[0][2] == 'X')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }

            else if ((position_O <= 0 && position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }

            playboard[0][2] = 'X';
            break;

        case 4:
            if (playboard[1][0] == 'O' || playboard[1][0] == 'X')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }

            else if ((position_O <= 0 && position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }

            playboard[1][0] = 'X';
            break;

        case 5:
            if (playboard[1][1] == 'O' || playboard[1][1] == 'X')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }

            else if ((position_O <= 0 && position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }

            playboard[1][1] = 'X';
            break;

        case 6:
            if (playboard[1][2] == 'O' || playboard[1][2] == 'X')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }

            else if ((position_O <= 0 && position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }

            playboard[1][2] = 'X';
            break;

        case 7:
            if (playboard[2][0] == 'O' || playboard[2][0] == 'X')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }

            else if ((position_O <= 0 && position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }

            playboard[2][0] = 'X';
            break;

        case 8:
            if (playboard[2][1] == 'O' || playboard[2][1] == 'X')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }

            else if ((position_O <= 0 && position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }

            playboard[2][1] = 'X';
            break;

        case 9:
            if (playboard[2][2] == 'O' || playboard[2][2] == 'X')
            {
                printf("Position already taken. Please choose another position.\n");
                continue;
            }

            else if ((position_O <= 0 && position_O > 9))
            {
                printf("Invalid position. Please enter a number between 1 and 9.\n");
                continue;
            }

            playboard[2][2] = 'X';
            break;
        default:
            printf("Invalid position. Please enter a number between 1 and 9.\n");
            break;
        }
        i++;
        // display the board after user X's move
        printboard();
        printf("\n");
    } while (i < 5);
}