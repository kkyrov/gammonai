#ifndef DICE_H
#define DICE_H
typedef struct {
    int values[4];
    int count;
} Dice;
void dice_init_random(void);
void dice_roll(Dice *dice);
#endif