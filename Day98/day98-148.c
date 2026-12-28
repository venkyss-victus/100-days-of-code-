/*
Question 148:
Write a program to implement linear search in an array. Input: n, then n integers, then the key to search. Print the index (0-based) if found, otherwise -1.
*/

#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int key;
    scanf("%d", &key);

    int index = -1;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            index = i;
            break;
        }
    }

    printf("%d\n", index);

    return 0;
}
