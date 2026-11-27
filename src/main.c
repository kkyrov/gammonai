#include <stdio.h>
#include "board.h"
int main(void)
{
    Board board;
    board_init(&board);
    int checker_count[PLAYERS] = {0};
    printf("Backgammon Board\n");
    printf("-------------------------\n");
    for (int i = 0; i < BOARD_POINTS; i++)
    {
        printf("Point %2d: %3d\n", i, board.points[i]);
        if (board.points[i] > 0)
            checker_count[0] += board.points[i];
        else if (board.points[i] < 0)
            checker_count[1] -= board.points[i];
    }
    for (int i = 0; i < PLAYERS; i++)
    {
        checker_count[i] += board.bar[i];
        checker_count[i] += board.borne_off[i];
        printf("\nPlayer %d: %d checkers\n", i, checker_count[i]);
        if (checker_count[i] == TOTAL_CHECKERS)
            printf("Status: OK\n");
        else
            printf("Status: ERROR\n");
    }
    return 0;
}
