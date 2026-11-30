/*
Day 86
Q136 (Enum)
Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.
*/

#include <stdio.h>

enum Operation { ADD = 1, SUBTRACT, MULTIPLY };

int main(void)
{
    int choice, first, second;
    long long result;

    if (scanf("%d %d %d", &choice, &first, &second) != 3)
        return 1;

    switch (choice) {
        case ADD:
            result = (long long)first + second;
            break;
        case SUBTRACT:
            result = (long long)first - second;
            break;
        case MULTIPLY:
            result = (long long)first * second;
            break;
        default:
            puts("Invalid option");
            return 1;
    }

    printf("%lld\n", result);
    return 0;
}
