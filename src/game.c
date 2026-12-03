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
