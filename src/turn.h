#ifndef TURN_H
#define TURN_H
#include "move.h"
#define MAX_TURN_MOVES 4
typedef struct {
    Move moves[MAX_TURN_MOVES];
    int move_count;
} Turn;
#endif