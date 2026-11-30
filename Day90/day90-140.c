/*
Day 90
Q140 (Enum)
Define a struct with enum Gender and print person's gender.
*/

#include <stdio.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    char name[60];
    enum Gender gender;
};

int main(void)
{
    struct Person person;
    int value;

    if (scanf(" %59[^\n]", person.name) != 1 || scanf("%d", &value) != 1)
        return 1;
    if (value < MALE || value > OTHER) {
        puts("Invalid gender");
        return 1;
    }

    person.gender = (enum Gender)value;
    const char *names[] = {"Male", "Female", "Other"};
    printf("%s: %s\n", person.name, names[person.gender]);
    return 0;
}
