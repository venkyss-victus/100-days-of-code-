/*
Day 62
Question 112: (Logic Enhancers)
Write a program to take an integer array arr as input. The task is to find the
maximum sum of any contiguous subarray using Kadane's algorithm. Print the
maximum sum as output. If all elements are negative, print the largest (least
negative) element.
*/
#include <stdio.h>

int main(void)
{
    int n, value;

    if (scanf("%d", &n) != 1 || n < 1 || scanf("%d", &value) != 1)
        return 1;

    long long ending_here = value;
    long long best = value;

    for (int i = 1; i < n; i++) {
        if (scanf("%d", &value) != 1)
            return 1;

        if (ending_here < 0)
            ending_here = value;
        else
            ending_here += value;

        if (ending_here > best)
            best = ending_here;
    }

    printf("%lld\n", best);
    return 0;
}
