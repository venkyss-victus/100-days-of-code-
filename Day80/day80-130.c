/*
Day 80
Q130 (File Handling)
Store multiple student records (name, roll number, marks) into a file using
fprintf(). Then read them using fscanf() and display each record.
*/
#include <stdio.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1 || n <= 0)
        return 1;

    FILE *file = fopen("students.txt", "w");
    if (file == NULL) {
        perror("students.txt");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        char name[200];
        int roll;
        double marks;
        if (scanf(" %199[^\n]", name) != 1 || scanf("%d %lf", &roll, &marks) != 2 ||
            fprintf(file, "%s\n%d %.17g\n", name, roll, marks) < 0) {
            fputs("Could not save the student record.\n", stderr);
            fclose(file);
            return 1;
        }
    }
    if (fclose(file) == EOF) {
        fputs("Could not finish writing students.txt.\n", stderr);
        return 1;
    }

    file = fopen("students.txt", "r");
    if (file == NULL) {
        perror("students.txt");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        char name[200];
        int roll;
        double marks;
        if (fscanf(file, " %199[^\n]", name) != 1 ||
            fscanf(file, "%d %lf", &roll, &marks) != 2) {
            fputs("Could not read the student record.\n", stderr);
            fclose(file);
            return 1;
        }
        printf("%s | %d | %.2f\n", name, roll, marks);
    }

    return fclose(file) == EOF;
}
