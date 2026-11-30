/*
Day 75
Q125 (File Handling)
Open an existing file in append mode and allow the user to enter a new line of
text. Append the text at the end without overwriting existing content.
*/
#include <stdio.h>
#include <string.h>

int main(void)
{
    char filename[256], line[512];
    if (fgets(filename, sizeof filename, stdin) == NULL ||
        strchr(filename, '\n') == NULL ||
        fgets(line, sizeof line, stdin) == NULL)
        return 1;
    filename[strcspn(filename, "\r\n")] = '\0';
    line[strcspn(line, "\r\n")] = '\0';

    FILE *file = fopen(filename, "rb");
    if (file == NULL) {
        perror(filename);
        return 1;
    }

    int c, last = EOF;
    while ((c = fgetc(file)) != EOF)
        last = c;
    int read_failed = ferror(file);
    if (fclose(file) == EOF || read_failed) {
        fputs("Could not read the existing file.\n", stderr);
        return 1;
    }

    file = fopen(filename, "ab");
    if (file == NULL) {
        perror(filename);
        return 1;
    }
    int written = fprintf(file, "%s%s\n",
                          last != EOF && last != '\n' ? "\n" : "", line);
    int closed = fclose(file);
    if (written < 0 || closed == EOF) {
        fputs("Could not append to the file.\n", stderr);
        return 1;
    }

    puts("Line appended successfully.");
    return 0;
}
