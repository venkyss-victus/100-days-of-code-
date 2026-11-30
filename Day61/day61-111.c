/*
Day 61
Question 111: (Logic Enhancers)
Write a program to take an integer array arr and an integer k as inputs. The
task is to find the first negative integer in each subarray of size k moving
from left to right. If no negative exists in a window, print "0" for that
window. Print the results separated by spaces as output.
*/
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, k;

    if (scanf("%d", &n) != 1 || n < 1 || (size_t)n > SIZE_MAX / sizeof(int))
        return 1;

    int *arr = malloc((size_t)n * sizeof *arr);
    if (arr == NULL)
        return 1;

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            free(arr);
            return 1;
        }
    }

    if (scanf("%d", &k) != 1 || k < 1 || k > n) {
        free(arr);
        return 1;
    }

    int next = 0;
    for (int start = 0; start <= n - k; start++) {
        int end = start + k;
        if (next < start)
            next = start;
        while (next < end && arr[next] >= 0)
            next++;

        if (start > 0)
            putchar(' ');
        printf("%d", next < end ? arr[next] : 0);
    }
    putchar('\n');

    free(arr);
    return 0;
}
