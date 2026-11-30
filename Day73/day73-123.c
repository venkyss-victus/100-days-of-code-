/*
Day 73
Q123 (File Handling)
Read a text file and count the total number of characters, words, and lines. A
word is defined as a sequence of non-space characters separated by spaces or
newlines.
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

    FILE *file = fopen(filename, "rb");
    if (file == NULL) {
        perror(filename);
        return 1;
    }

    size_t characters = 0, words = 0, lines = 0;
    int c, last = EOF, in_word = 0;
    while ((c = fgetc(file)) != EOF) {
        characters++;
        if (c == '\n')
            lines++;
        if (isspace(c)) {
            in_word = 0;
        } else if (!in_word) {
            words++;
            in_word = 1;
        }
        last = c;
    }
    if (last != EOF && last != '\n')
        lines++;

    int failed = ferror(file);
    if (fclose(file) == EOF || failed) {
        fputs("Could not finish reading the file.\n", stderr);
        return 1;
    }

    printf("Characters: %zu\nWords: %zu\nLines: %zu\n", characters, words, lines);
    return 0;
}
