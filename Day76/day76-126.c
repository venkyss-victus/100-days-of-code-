/*
Day 76
Q126 (File Handling)
Ask the user for a filename. Check if it exists by trying to open it in read
mode. If the file pointer is NULL, print an error message; otherwise, read and
display its content.
*/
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

    char line[256];
    while (fgets(line, sizeof line, file) != NULL) {
        if (fputs(line, stdout) == EOF) {
            fclose(file);
            return 1;
        }
    }

    int failed = ferror(file);
    if (fclose(file) == EOF || failed) {
        fputs("Could not finish reading the file.\n", stderr);
        return 1;
    }
    return 0;
}
