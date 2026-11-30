/*
Day 88
Q138 (Enum)
Print all enum names and integer values using a loop.
*/

#include <stdio.h>

enum Direction { NORTH, EAST, SOUTH, WEST };

int main(void)
{
    const char *names[] = {"NORTH", "EAST", "SOUTH", "WEST"};

    for (int direction = NORTH; direction <= WEST; direction++)
        printf("%s = %d\n", names[direction], direction);

    return 0;
}
