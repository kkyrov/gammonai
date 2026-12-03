#include "dice.h"
#include <stdlib.h>
#include <time.h>
void dice_init_random(void)
{
    srand((unsigned int)time(NULL));
}
void dice_roll(Dice *dice)
{
    if (dice == NULL)
        return;
    int first = (rand() % 6) + 1;
    int second = (rand() % 6) + 1;
    dice->values[0] = first;
    dice->values[1] = second;
    if (first == second)
    {
        dice->values[2] = first;
        dice->values[3] = first;
        dice->count = 4;
    }
    else
    {
        dice->values[2] = 0;
        dice->values[3] = 0;
        dice->count = 2;
    }
}

int dice_roll_start(Dice *dice)
{
    if (dice == NULL)
        return -1;
    int first;
    int second;
    do
    {
        first = (rand() % 6) + 1;
        second = (rand() % 6) + 1;
    }
    while (first == second);
    dice->values[0] = first;
    dice->values[1] = second;
    dice->values[2] = 0;
    dice->values[3] = 0;
    dice->count = 2;
    return (first > second) ? 0 : 1;
}
