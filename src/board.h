#include <stdbool.h>
#ifndef BOARD_H
#define BOARD_H
#include <stdint.h>
#define BOARD_POINTS 24
#define PLAYERS 2
#define TOTAL_CHECKERS 15
typedef struct {
    int8_t points[BOARD_POINTS];
    uint8_t bar[PLAYERS];
    uint8_t borne_off[PLAYERS];
} Board;
void board_init(Board *board);
bool board_validation(const Board *board);
#endif
