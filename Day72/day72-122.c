/*
Day 72
Q122 (File Handling)
Write a C program that opens an existing file (e.g., info.txt) and reads its
contents using fgets(). The program should print all the lines to the console
until EOF (end of file) is reached.
*/
#include <stdio.h>

int main(void)
{
    FILE *file = fopen("info.txt", "r");
    if (file == NULL) {
        perror("info.txt");
        return 1;
    }

    char line[256];
    while (fgets(line, sizeof line, file) != NULL) {
        if (fputs(line, stdout) == EOF) {
            fclose(file);
            return 1;
        }
    }

    int failed = ferror(file);
    if (fclose(file) == EOF || failed) {
        fputs("Could not finish reading info.txt.\n", stderr);
        return 1;
    }
    return 0;
}
