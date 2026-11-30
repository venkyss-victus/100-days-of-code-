/*
Day 59
Question 109 (Logic Enhancers):
Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.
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

    long long sum = 0;
    for (int i = 0; i < k; i++)
        sum += arr[i];

    long long largest = sum;
    for (int i = k; i < n; i++) {
        sum += (long long)arr[i] - arr[i - k];
        if (sum > largest)
            largest = sum;
    }

    printf("%lld\n", largest);
    free(arr);
    return 0;
}
