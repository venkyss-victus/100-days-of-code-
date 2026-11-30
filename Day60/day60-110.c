/*
Day 60
Question 110 (Logic Enhancers):
Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces as output.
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

    int k;
    if (scanf("%d", &k) != 1 || k < 1 || k > n) {
        free(arr);
        return 1;
    }

    for (int i = 0; i <= n - k; i++) {
        int largest = arr[i];
        for (int j = i + 1; j < i + k; j++) {
            if (arr[j] > largest)
                largest = arr[j];
        }
        printf("%s%d", i == 0 ? "" : " ", largest);
    }

    putchar('\n');
    free(arr);
    return 0;
}
