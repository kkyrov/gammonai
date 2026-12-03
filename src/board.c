#include "board.h"
#include <string.h>
#include <stdbool.h>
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
bool board_validate(const Board *board)
{
	if(board == NULL) return false;
	int checker_count[PLAYERS] = {0};
	for (int i = 0 ; i < BOARD_POINTS; i++)
	{
		if(board->points[i] > TOTAL_CHECKERS || board->points[i] < -TOTAL_CHECKERS ) return false;
		if(board->points[i] > 0 ) checker_count[0] += board->points[i];
		else checker_count[1] -= board->points[i];
	};
	for(int i=0 ; i < PLAYERS; i++)
	{
		if(board->bar[i] > TOTAL_CHECKERS || board->borne_off[i] > TOTAL_CHECKERS ) return false;
		checker_count[i] += board->bar[i];
		checker_count[i] += board->borne_off[i];
		if(checker_count[i] != TOTAL_CHECKERS) return false;

	
	}
	return true;


};
