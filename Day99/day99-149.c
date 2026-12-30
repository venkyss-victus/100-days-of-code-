/*
Question 149:
Write a program to count the number of words in a sentence. Input: one line of text.
*/

#include <stdio.h>

int main()
{
    char sentence[1000];
    int count = 0;
    int inWord = 0;

    if (fgets(sentence, sizeof(sentence), stdin) != NULL)
    {
        for (int i = 0; sentence[i] != '\0'; i++)
        {
            if (sentence[i] == ' ' || sentence[i] == '\t' || sentence[i] == '\n')
            {
                inWord = 0;
            }
            else if (inWord == 0)
            {
                inWord = 1;
                count++;
            }
        }
    }

    printf("%d\n", count);

    return 0;
}
