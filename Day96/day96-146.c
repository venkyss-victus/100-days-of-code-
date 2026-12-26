/*
Question 146:
Write a program to check whether two strings are anagrams of each other. Input: two strings on separate lines.
*/

#include <stdio.h>

int main()
{
    char str1[1000];
    char str2[1000];
    int count[256] = {0};
    int isAnagram = 1;

    if (fgets(str1, sizeof(str1), stdin) == NULL) {
        return 0;
    }
    if (fgets(str2, sizeof(str2), stdin) == NULL) {
        return 0;
    }

    // Remove trailing newline characters
    for (int i = 0; str1[i] != '\0'; i++) {
        if (str1[i] == '\n' || str1[i] == '\r') {
            str1[i] = '\0';
            break;
        }
    }
    for (int i = 0; str2[i] != '\0'; i++) {
        if (str2[i] == '\n' || str2[i] == '\r') {
            str2[i] = '\0';
            break;
        }
    }

    // Count frequency of characters in str1
    for (int i = 0; str1[i] != '\0'; i++) {
        count[(unsigned char)str1[i]]++;
    }

    // Decrement frequency of characters using str2
    for (int i = 0; str2[i] != '\0'; i++) {
        count[(unsigned char)str2[i]]--;
    }

    // Check if all counts are zero
    for (int i = 0; i < 256; i++) {
        if (count[i] != 0) {
            isAnagram = 0;
            break;
        }
    }

    if (isAnagram) {
        printf("Anagrams\n");
    } else {
        printf("Not Anagrams\n");
    }

    return 0;
}
