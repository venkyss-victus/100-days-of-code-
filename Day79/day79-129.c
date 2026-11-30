/*
Day 79
Q129 (File Handling)
A file numbers.txt contains a list of integers separated by spaces. Read all
integers, compute their sum and average, and print both.
*/
#include <limits.h>
#include <stdio.h>

int main(void)
{
    FILE *file = fopen("numbers.txt", "r");
    if (file == NULL) {
        perror("numbers.txt");
        return 1;
    }

    long long number, sum = 0;
    size_t count = 0;
    int read;
    while ((read = fscanf(file, "%lld", &number)) == 1) {
        if ((number > 0 && sum > LLONG_MAX - number) ||
            (number < 0 && sum < LLONG_MIN - number)) {
            fputs("The sum is too large to store.\n", stderr);
            fclose(file);
            return 1;
        }
        sum += number;
        count++;
    }

    int failed = ferror(file) || read != EOF;
    if (fclose(file) == EOF || failed) {
        fputs("Could not read a complete list of integers.\n", stderr);
        return 1;
    }
    if (count == 0) {
        puts("No integers found.");
        return 0;
    }
    printf("Sum: %lld\nAverage: %.2Lf\n", sum, (long double)sum / count);
    return 0;
}
