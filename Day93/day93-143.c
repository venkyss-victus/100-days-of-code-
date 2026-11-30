/*
Day 93
Q143 (Enum)
Find and print the student with the highest marks.
*/

#include <stdio.h>

struct Student {
    char name[60];
    int roll_no;
    float marks;
};

int read_student(struct Student *student)
{
    return scanf(" %59[^\n]", student->name) == 1 &&
           scanf("%d %f", &student->roll_no, &student->marks) == 2;
}

int main(void)
{
    int count;
    struct Student highest, current;

    if (scanf("%d", &count) != 1 || count < 1 || !read_student(&highest))
        return 1;

    for (int i = 1; i < count; i++) {
        if (!read_student(&current))
            return 1;
        if (current.marks > highest.marks)
            highest = current;
    }

    printf("Name: %s\nRoll No: %d\nMarks: %.2f\n",
           highest.name, highest.roll_no, highest.marks);
    return 0;
}
