/*
Day 91
Q141 (Enum)
Define a structure Student with name, roll_no, and marks, then read and print one student's data.
*/

#include <stdio.h>

struct Student {
    char name[60];
    int roll_no;
    float marks;
};

int main(void)
{
    struct Student student;

    if (scanf(" %59[^\n]", student.name) != 1 ||
        scanf("%d %f", &student.roll_no, &student.marks) != 2)
        return 1;

    printf("Name: %s\nRoll No: %d\nMarks: %.2f\n",
           student.name, student.roll_no, student.marks);
    return 0;
}
