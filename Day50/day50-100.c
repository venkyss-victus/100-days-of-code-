/*
Question 100:
Print all sub-strings of a string.
*/

#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int len;
    int i, j, k;

    if (scanf("%s", str) != 1)
    {
        return 0;
    }

    len = strlen(str);

    for (i = 0; i < len; i++)
    {
        for (j = i; j < len; j++)
        {
            for (k = i; k <= j; k++)
            {
                printf("%c", str[k]);
            }
            printf("\n");
        }
    }

    return 0;
}
