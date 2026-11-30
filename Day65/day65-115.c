/*
Day 65
Question 115: (Logic Enhancers)
Write a program to take two strings s and t as inputs (assume all characters
are lowercase). The task is to determine if s and t are valid anagrams, meaning
they contain the same characters with the same frequencies. Print "Anagram" if
they are, otherwise "Not Anagram".
*/
#include <ctype.h>
#include <stdio.h>

static int count_word(long long count[], int change)
{
    int ch;

    do {
        ch = getchar();
    } while (ch != EOF && isspace(ch));

    if (ch == EOF)
        return 0;

    while (ch != EOF && !isspace(ch)) {
        if (ch < 'a' || ch > 'z')
            return 0;
        count[ch - 'a'] += change;
        ch = getchar();
    }

    return 1;
}

int main(void)
{
    long long count[26] = {0};

    if (!count_word(count, 1) || !count_word(count, -1))
        return 1;

    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            puts("Not Anagram");
            return 0;
        }
    }

    puts("Anagram");
    return 0;
}
