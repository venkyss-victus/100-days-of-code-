/*
Day 92
Q142 (Enum)
Store details of 5 students in an array of structures and print all.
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
    struct Student students[5];

    for (int i = 0; i < 5; i++) {
        if (!read_student(&students[i]))
            return 1;
    }

    for (int i = 0; i < 5; i++)
        printf("%s | %d | %.2f\n",
               students[i].name, students[i].roll_no, students[i].marks);

    return 0;
}
