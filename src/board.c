#include "board.h"
#include <string.h>
void board_init(Board *board)
{
    memset(board, 0, sizeof(*board));
    // Player 0
    board->points[0]  =  2;
    board->points[11] =  5;
    board->points[16] =  3;
    board->points[18] =  5;
    // Player 1
    board->points[5]  = -5;
    board->points[7]  = -3;
    board->points[12] = -5;
    board->points[23] = -2;
}
