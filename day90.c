//Q140: Define a struct with enum Gender and print person's gender.

/*
Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male

*/

#include <stdio.h>
#include <string.h>

typedef enum {
    MALE,
    FEMALE
} Gender;

typedef struct {
    Gender gender;
} Person;

int main() {
    char input[32];
    Person person;

    if (scanf("%31s", input) != 1) {
        return 0;
    }

    if (strcmp(input, "Gender=MALE") == 0) {
        person.gender = MALE;
    } else if (strcmp(input, "Gender=FEMALE") == 0) {
        person.gender = FEMALE;
    } else {
        return 0;
    }

    switch (person.gender) {
        case MALE:
            puts("Male");
            break;
        case FEMALE:
            puts("Female");
            break;
    }

    return 0;
}
