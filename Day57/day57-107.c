/*
Day 57
Question 107 (Logic Enhancers):
Write a program to take an array arr[] of integers as input, the task is to find the previous greater element for each element of the array in order of their appearance in the array. Previous greater element of an element in the array is the nearest element on the left which is greater than the current element. If there does not exist next greater of current element, then previous greater element for current element is -1.

N.B:
- Print the output for each element in a comma separated fashion.
- Do not use Stack, use brute force approach (nested loop) to solve.
Try solving this using brute force (nested loop). No need of attempting the optimized stack-based solution.
*/
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1 || n < 0 ||
        (size_t)n > SIZE_MAX / sizeof(int))
        return 1;

    int *arr = malloc((size_t)n * sizeof *arr);
    if (n > 0 && arr == NULL)
        return 1;

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            free(arr);
            return 1;
        }
    }

    for (int i = 0; i < n; i++) {
        int greater = -1;
        for (int j = i - 1; j >= 0; j--) {
            if (arr[j] > arr[i]) {
                greater = arr[j];
                break;
            }
        }
        if (i > 0)
            printf(", ");
        printf("%d", greater);
    }

    putchar('\n');
    free(arr);
    return 0;
}
