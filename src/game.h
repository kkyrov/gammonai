#ifndef GAME_H
#define GAME_H
#include <stdbool.h>
#include "board.h"
#include "dice.h"
typedef struct {
    Board board;
    Dice dice;
    int current_player;
    bool game_over;
    int winner;
} GameState;
void game_init(GameState *game);
void game_start_turn(GameState *game);
void game_end_turn(GameState *game);
#endif