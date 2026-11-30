/*
Day 83
Q133 (Enum)
Create an enum for months and print how many days each month has.
*/

#include <stdio.h>

enum Month {
    JANUARY, FEBRUARY, MARCH, APRIL, MAY, JUNE,
    JULY, AUGUST, SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER
};

int main(void)
{
    const char *names[] = {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };
    const int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    for (int month = JANUARY; month <= DECEMBER; month++)
        printf("%s: %d days\n", names[month], days[month]);

    return 0;
}
