/*
Day 74
Q124 (File Handling)
Take two filenames from the user – a source file and a destination file. Copy
all the content from the source file to the destination file using fgetc() and
fputc().
*/
#include <stdio.h>
#include <string.h>

int main(void)
{
    char source_name[256], destination_name[256];
    if (fgets(source_name, sizeof source_name, stdin) == NULL ||
        strchr(source_name, '\n') == NULL ||
        fgets(destination_name, sizeof destination_name, stdin) == NULL)
        return 1;
    source_name[strcspn(source_name, "\r\n")] = '\0';
    destination_name[strcspn(destination_name, "\r\n")] = '\0';

    FILE *source = fopen(source_name, "rb");
    if (source == NULL) {
        perror(source_name);
        return 1;
    }

    FILE *destination = fopen(destination_name, "wbx");
    if (destination == NULL) {
        perror(destination_name);
        fclose(source);
        return 1;
    }

    int c, failed = 0;
    while ((c = fgetc(source)) != EOF) {
        if (fputc(c, destination) == EOF) {
            failed = 1;
            break;
        }
    }
    if (ferror(source))
        failed = 1;
    if (fclose(source) == EOF)
        failed = 1;
    if (fclose(destination) == EOF)
        failed = 1;
    if (failed) {
        fputs("Could not finish copying the file.\n", stderr);
        return 1;
    }

    puts("File copied successfully.");
    return 0;
}
