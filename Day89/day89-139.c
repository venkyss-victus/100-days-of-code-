/*
Day 89
Q139 (Enum)
Show that enums store integers by printing assigned values.
*/

#include <stdio.h>

enum StatusCode { OK = 200, NOT_FOUND = 404, SERVER_ERROR = 500 };

int main(void)
{
    enum StatusCode code = OK;
    printf("OK = %d\n", (int)code);

    code = NOT_FOUND;
    printf("NOT_FOUND = %d\n", (int)code);

    code = SERVER_ERROR;
    printf("SERVER_ERROR = %d\n", (int)code);
    return 0;
}
