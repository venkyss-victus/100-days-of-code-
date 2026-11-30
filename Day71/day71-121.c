/*
Day 71
Q121 (File Handling)
Write a C program that creates a text file named info.txt in write mode. The
program should take the user’s name and age as input, and write them to the
file using fprintf(). After writing, display a message confirming that the
data was successfully saved.
*/
#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[200];
    int age;

    if (fgets(name, sizeof name, stdin) == NULL ||
        strchr(name, '\n') == NULL || scanf("%d", &age) != 1 || age < 0) {
        fputs("Enter a name and a nonnegative age.\n", stderr);
        return 1;
    }
    name[strcspn(name, "\r\n")] = '\0';
    if (name[0] == '\0')
        return 1;

    FILE *file = fopen("info.txt", "w");
    if (file == NULL) {
        perror("info.txt");
        return 1;
    }

    int written = fprintf(file, "Name: %s\nAge: %d\n", name, age);
    int closed = fclose(file);
    if (written < 0 || closed == EOF) {
        fputs("Could not save info.txt.\n", stderr);
        return 1;
    }

    puts("Data successfully saved to info.txt.");
    return 0;
}
