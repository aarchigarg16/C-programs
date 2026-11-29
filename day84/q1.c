//Q134: Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.

/*
Sample Test Cases:
Input 1:
FAILURE
Output 1:
Operation failed

*/

#include <stdio.h>
#include <string.h>

typedef enum {
    SUCCESS,
    FAILURE,
    TIMEOUT
} OperationStatus;

int main() {
    char input[16];
    OperationStatus status;

    if (scanf("%15s", input) != 1) {
        return 0;
    }

    if (strcmp(input, "SUCCESS") == 0) {
        status = SUCCESS;
    } else if (strcmp(input, "FAILURE") == 0) {
        status = FAILURE;
    } else if (strcmp(input, "TIMEOUT") == 0) {
        status = TIMEOUT;
    } else {
        return 0;
    }

    switch (status) {
        case SUCCESS:
            puts("Operation succeeded");
            break;
        case FAILURE:
            puts("Operation failed");
            break;
        case TIMEOUT:
            puts("Operation timed out");
            break;
    }

    return 0;
}
