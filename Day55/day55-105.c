/*
Day 55
Question 105 (Logic Enhancers):
Write a program to take an integer array nums of size n, and print the majority element. The majority element is the element that appears strictly more than ⌊n / 2⌋ times. Print -1 if no such element exists. Note: Majority Element is not necessarily the element that is present most number of times.
Follow-up (optional): Can you do it in O(n) Time Complexity?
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

    int candidate = 0;
    int balance = 0;

    for (int i = 0; i < n; i++) {
        if (balance == 0)
            candidate = arr[i];
        if (arr[i] == candidate)
            balance++;
        else
            balance--;
    }

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == candidate)
            count++;
    }

    printf("%d\n", count > n / 2 ? candidate : -1);
    free(arr);
    return 0;
}
