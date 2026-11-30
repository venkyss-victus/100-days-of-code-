/*
Day 70
Question 120: (File Handling)
Write a program to take a string input. Change it to sentence case.
*/
#include <ctype.h>
#include <stdio.h>

int main(void)
{
    int ch;
    int start_of_sentence = 1;

    while ((ch = getchar()) != EOF && ch != '\n') {
        if (isalpha(ch)) {
            putchar(start_of_sentence ? toupper(ch) : tolower(ch));
            start_of_sentence = 0;
        } else {
            putchar(ch);
            if (ch == '.' || ch == '!' || ch == '?')
                start_of_sentence = 1;
        }
    }

    putchar('\n');
    return 0;
}
