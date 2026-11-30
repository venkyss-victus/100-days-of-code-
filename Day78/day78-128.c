/*
Day 78
Q128 (File Handling)
Read a text file and count how many vowels and consonants are in the file.
Ignore digits and special characters.
*/
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    char filename[256];
    if (fgets(filename, sizeof filename, stdin) == NULL)
        return 1;
    filename[strcspn(filename, "\r\n")] = '\0';

    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        perror(filename);
        return 1;
    }

    size_t vowels = 0, consonants = 0;
    int c;
    while ((c = fgetc(file)) != EOF) {
        if (isalpha(c)) {
            if (strchr("aeiou", tolower(c)) != NULL)
                vowels++;
            else
                consonants++;
        }
    }

    int failed = ferror(file);
    if (fclose(file) == EOF || failed) {
        fputs("Could not finish reading the file.\n", stderr);
        return 1;
    }

    printf("Vowels: %zu\nConsonants: %zu\n", vowels, consonants);
    return 0;
}
