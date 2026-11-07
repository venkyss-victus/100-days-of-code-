/*
Question 98:
Print initials of a name with the surname displayed in full.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char name[100];
    int len, last_space = -1;

    if (fgets(name, sizeof(name), stdin) == NULL)
    {
        return 0;
    }

    len = strlen(name);
    if (len > 0 && name[len - 1] == '\n')
    {
        name[len - 1] = '\0';
        len--;
    }

    for (int i = 0; i < len; i++)
    {
        if (name[i] == ' ')
        {
            last_space = i;
        }
    }

    if (last_space == -1)
    {
        printf("%s\n", name);
    }
    else
    {
        printf("%c. ", toupper(name[0]));

        for (int i = 0; i < last_space; i++)
        {
            if (name[i] == ' ' && name[i + 1] != ' ')
            {
                printf("%c. ", toupper(name[i + 1]));
            }
        }

        for (int i = last_space + 1; i < len; i++)
        {
            putchar(name[i]);
        }
        putchar('\n');
    }

    return 0;
}
