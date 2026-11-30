/*
Day 69
Question 119: (Logic Enhancers)
Write a program to take an integer array as input. Only one element will be
repeated. Print the repeated element. Try to find the result in one single
iteration.
*/
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

struct Slot {
    int value;
    int used;
};

static size_t starting_slot(int value, size_t capacity)
{
    uint64_t key = (uint64_t)value;
    key ^= key >> 33;
    key *= UINT64_C(0xff51afd7ed558ccd);
    key ^= key >> 33;
    return (size_t)(key % capacity);
}

int main(void)
{
    int n, value;

    if (scanf("%d", &n) != 1 || n < 1 ||
        (size_t)n > SIZE_MAX / sizeof(struct Slot) / 2)
        return 1;

    size_t capacity = (size_t)n * 2;
    struct Slot *seen = calloc(capacity, sizeof *seen);
    if (seen == NULL)
        return 1;

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &value) != 1) {
            free(seen);
            return 1;
        }

        size_t pos = starting_slot(value, capacity);
        while (seen[pos].used && seen[pos].value != value)
            pos = (pos + 1) % capacity;

        if (seen[pos].used) {
            printf("%d\n", value);
            free(seen);
            return 0;
        }

        seen[pos].used = 1;
        seen[pos].value = value;
    }

    puts("-1");
    free(seen);
    return 0;
}
