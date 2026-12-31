#include <stdio.h>
extern char board[3][3];
extern char playboard[3][3];

void choice()
{
    int position_O;
    printf("Enter a position (1-9) for user O: ");
    scanf("%d", &position_O);

    switch (position_O)
    {
    case 1:
        playboard[0][0] = 'O';
        break;
    case 2:
        playboard[0][1] = 'O';
        break;
    case 3:
        playboard[0][2] = 'O';
        break;
    case 4:
        playboard[1][0] = 'O';
        break;
    case 5:
        playboard[1][1] = 'O';
        break;
    case 6:
        playboard[1][2] = 'O';
        break;
    case 7:
        playboard[2][0] = 'O';
        break;
    case 8:
        playboard[2][1] = 'O';
        break;
    case 9:
        playboard[2][2] = 'O';
        break;
    default:
        printf("Invalid position. Please enter a number between 1 and 9.\n");
        break;
    }
}