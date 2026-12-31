/*
Question 150:
Write a program to print the transpose of a 3x3 matrix. Input: 9 integers in row order, output the transposed matrix with each row on a new line.
*/

#include <stdio.h>

int main()
{
    int matrix[3][3];
    int i, j;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d", matrix[j][i]);
            if (j < 2)
            {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
