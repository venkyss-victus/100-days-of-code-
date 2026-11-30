/*
Day 82
Q132 (Enum)
Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.
*/

#include <stdio.h>

enum TrafficLight { RED, YELLOW, GREEN };

int main(void)
{
    int value;
    if (scanf("%d", &value) != 1)
        return 1;

    switch (value) {
        case RED:
            puts("Stop");
            break;
        case YELLOW:
            puts("Wait");
            break;
        case GREEN:
            puts("Go");
            break;
        default:
            puts("Invalid traffic light");
            return 1;
    }

    return 0;
}
