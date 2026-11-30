/*
Day 94
Q144 (Enum)
Write a function that accepts a structure as parameter and prints its members.
*/

#include <stdio.h>

struct Student {
    char name[60];
    int roll_no;
    float marks;
};

void print_student(struct Student student)
{
    printf("Name: %s\nRoll No: %d\nMarks: %.2f\n",
           student.name, student.roll_no, student.marks);
}

int main(void)
{
    struct Student student;

    if (scanf(" %59[^\n]", student.name) != 1 ||
        scanf("%d %f", &student.roll_no, &student.marks) != 2)
        return 1;

    print_student(student);
    return 0;
}
