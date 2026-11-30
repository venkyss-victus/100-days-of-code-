/*
Day 85
Q135 (Enum)
Assign explicit values starting from 10 and print them.
*/

#include <stdio.h>

enum Level { BEGINNER = 10, INTERMEDIATE = 11, ADVANCED = 12 };

int main(void)
{
    printf("BEGINNER = %d\n", BEGINNER);
    printf("INTERMEDIATE = %d\n", INTERMEDIATE);
    printf("ADVANCED = %d\n", ADVANCED);
    return 0;
}
