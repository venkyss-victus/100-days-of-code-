/*
Day 67
Question 117: (Logic Enhancers)
Write a program to take two sorted arrays of size m and n as input. Merge both
the arrays such that the merged array is also sorted. Print the merged array.
*/
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

static int *read_array(int size)
{
    size_t space = size > 0 ? (size_t)size : 1;
    int *arr = malloc(space * sizeof *arr);
    if (arr == NULL)
        return NULL;

    for (int i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            free(arr);
            return NULL;
        }
    }

    return arr;
}

int main(void)
{
    int m, n;

    if (scanf("%d%d", &m, &n) != 2 || m < 0 || n < 0 ||
        (size_t)m > SIZE_MAX / sizeof(int) ||
        (size_t)n > SIZE_MAX / sizeof(int))
        return 1;

    int *first = read_array(m);
    if (first == NULL)
        return 1;

    int *second = read_array(n);
    if (second == NULL) {
        free(first);
        return 1;
    }

    int i = 0, j = 0;
    while (i < m || j < n) {
        if (i > 0 || j > 0)
            putchar(' ');

        if (i < m && (j == n || first[i] <= second[j]))
            printf("%d", first[i++]);
        else
            printf("%d", second[j++]);
    }
    putchar('\n');

    free(first);
    free(second);
    return 0;
}
