#include "game.h"
#include <stddef.h>
#include <string.h>
void game_init(GameState *game)
{
    if (game == NULL)
        return;
    board_init(&game->board);
    memset(&game->dice, 0, sizeof(game->dice));
    game->current_player = -1;
    game->game_over = false;
    game->winner = -1;
}
void game_start_turn(GameState *game){
    if (game == NULL || game->game_over)
        return;
    dice_roll(&game->dice); 
}
void game_end_turn(GameState *game)
{
   if (game->current_player != 0 &&
        game->current_player != 1)
        return;
    memset(&game->dice, 0, sizeof(game->dice));
    game->current_player = 1 - game->current_player;
}
