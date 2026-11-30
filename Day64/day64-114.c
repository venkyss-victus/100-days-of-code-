/*
Day 64
Question 114: (Logic Enhancers)
Write a program to take a string s as input. The task is to find the length of
the longest substring without repeating characters. Print the length as output.
*/
#include <limits.h>
#include <stdio.h>

int main(void)
{
    size_t last[UCHAR_MAX + 1] = {0};
    size_t start = 0, end = 0, longest = 0;
    int ch;

    while ((ch = getchar()) != EOF && ch != '\n') {
        if (last[ch] > start)
            start = last[ch];

        end++;
        last[ch] = end;
        if (end - start > longest)
            longest = end - start;
    }

    printf("%zu\n", longest);
    return 0;
}
