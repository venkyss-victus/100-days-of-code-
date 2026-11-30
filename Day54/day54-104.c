/*
Day 54
Question 104 (Logic Enhancers):
Write a Program to take a positive integer n as input, and find the pivot integer x such that the sum of all elements between 1 and x inclusively equals the sum of all elements between x and n inclusively. Print the pivot integer x. If no such integer exists, print -1. Assume that it is guaranteed that there will be at most one pivot integer for the given input.
Follow-up 1 (optional): Can you do it in O(log n) Time Complexity? Follow-up 2 (optional): Can you do it in O(1) Time Complexity?
*/
#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1 || n < 1)
        return 1;

    long long total = (long long)n * (n + 1LL) / 2;
    long long left = 1;
    long long right = n;
    long long pivot = -1;

    while (left <= right) {
        long long mid = left + (right - left) / 2;
        long long square = mid * mid;
        if (square < total)
            left = mid + 1;
        else if (square > total)
            right = mid - 1;
        else {
            pivot = mid;
            break;
        }
    }

    printf("%lld\n", pivot);
    return 0;
}
