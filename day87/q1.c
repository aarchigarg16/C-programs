//Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.

/*
Sample Test Cases:
Input 1:
GUEST
Output 1:
Welcome Guest!

*/

#include <stdio.h>
#include <string.h>

typedef enum {
    ADMIN,
    USER,
    GUEST
} UserRole;

int main() {
    char input[16];
    UserRole role;

    if (scanf("%15s", input) != 1) {
        return 0;
    }

    if (strcmp(input, "ADMIN") == 0) {
        role = ADMIN;
    } else if (strcmp(input, "USER") == 0) {
        role = USER;
    } else if (strcmp(input, "GUEST") == 0) {
        role = GUEST;
    } else {
        return 0;
    }

    switch (role) {
        case ADMIN:
            puts("Welcome Admin!");
            break;
        case USER:
            puts("Welcome User!");
            break;
        case GUEST:
            puts("Welcome Guest!");
            break;
    }

    return 0;
}
