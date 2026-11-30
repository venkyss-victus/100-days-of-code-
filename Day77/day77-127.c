/*
Day 77
Q127 (File Handling)
Write a program that reads text from input.txt, converts all lowercase letters
to uppercase, and writes the result to output.txt.
*/
#include <ctype.h>
#include <stdio.h>

int main(void)
{
    FILE *input = fopen("input.txt", "r");
    if (input == NULL) {
        perror("input.txt");
        return 1;
    }

    FILE *output = fopen("output.txt", "w");
    if (output == NULL) {
        perror("output.txt");
        fclose(input);
        return 1;
    }

    int c, failed = 0;
    while ((c = fgetc(input)) != EOF) {
        if (fputc(toupper(c), output) == EOF) {
            failed = 1;
            break;
        }
    }
    if (ferror(input))
        failed = 1;
    if (fclose(input) == EOF)
        failed = 1;
    if (fclose(output) == EOF)
        failed = 1;
    if (failed) {
        fputs("Could not finish converting the file.\n", stderr);
        return 1;
    }

    puts("Uppercase text saved to output.txt.");
    return 0;
}
