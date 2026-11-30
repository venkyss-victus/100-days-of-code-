/*
Day 58
Question 108 (Logic Enhancers):
Write a Program to take an integer array nums. Print an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i]. The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.
Follow-up(optional): Can you write a code that runs in O(n) time and without using the division operation.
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

    if ((size_t)n > SIZE_MAX / sizeof(long long)) {
        free(arr);
        return 1;
    }

    long long *answer = malloc((size_t)n * sizeof *answer);
    if (n > 0 && answer == NULL) {
        free(arr);
        return 1;
    }

    long long prefix = 1;
    for (int i = 0; i < n; i++) {
        answer[i] = prefix;
        prefix *= arr[i];
    }

    long long suffix = 1;
    for (int i = n - 1; i >= 0; i--) {
        answer[i] *= suffix;
        suffix *= arr[i];
    }

    for (int i = 0; i < n; i++)
        printf("%s%lld", i == 0 ? "" : " ", answer[i]);
    putchar('\n');

    free(answer);
    free(arr);
    return 0;
}
