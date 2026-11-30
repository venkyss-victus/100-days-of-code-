/*
Day 87
Q137 (Enum)
Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.
*/

#include <stdio.h>

enum Role { ADMIN, USER, GUEST };

int main(void)
{
    int role;
    if (scanf("%d", &role) != 1)
        return 1;

    switch (role) {
        case ADMIN:
            puts("Admin: full access");
            break;
        case USER:
            puts("User: standard access");
            break;
        case GUEST:
            puts("Guest: limited access");
            break;
        default:
            puts("Invalid role");
            return 1;
    }

    return 0;
}
