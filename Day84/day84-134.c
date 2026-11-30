/*
Day 84
Q134 (Enum)
Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.
*/

#include <stdio.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

int main(void)
{
    int value;
    if (scanf("%d", &value) != 1)
        return 1;

    switch (value) {
        case SUCCESS:
            puts("Operation successful");
            break;
        case FAILURE:
            puts("Operation failed");
            break;
        case TIMEOUT:
            puts("Operation timed out");
            break;
        default:
            puts("Invalid status");
            return 1;
    }

    return 0;
}
