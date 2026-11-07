/*
Question 97:
Print the initials of a name.
*/

#include <stdio.h>
#include <ctype.h>

int main()
{
    char name[100];
    int first = 1;

    if (fgets(name, sizeof(name), stdin) != NULL)
    {
        for (int i = 0; name[i] != '\0'; i++)
        {
            if (name[i] != ' ' && name[i] != '\t' && name[i] != '\n')
            {
                if (i == 0 || name[i - 1] == ' ' || name[i - 1] == '\t')
                {
                    if (!first)
                    {
                        printf(" ");
                    }
                    printf("%c", toupper(name[i]));
                    first = 0;
                }
            }
        }
        printf("\n");
    }

    return 0;
}
