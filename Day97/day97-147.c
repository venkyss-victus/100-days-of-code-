/*
Question 147:
Write a program using a structure to store a student's name and marks in 3 subjects, then print the total and average. Input: name followed by 3 integer marks.
*/

#include <stdio.h>

struct Student {
    char name[50];
    int marks[3];
};

int main() {
    struct Student student;
    int total = 0;
    float average;

    scanf("%s", student.name);

    for (int i = 0; i < 3; i++) {
        scanf("%d", &student.marks[i]);
        total += student.marks[i];
    }

    average = (float)total / 3.0f;

    printf("Total: %d\n", total);
    printf("Average: %.2f\n", average);

    return 0;
}
