//Q143: Find and print the student with the highest marks.

/*
Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)

*/

#include <stdio.h>

struct Student {
    char name[100];
    int roll_no;
    int marks;
};

int main() {
    struct Student students[3];

    for (int i = 0; i < 3; i++) {
        scanf("%99s %d %d",
              students[i].name,
              &students[i].roll_no,
              &students[i].marks);
    }

    int topper = 0;
    for (int i = 1; i < 3; i++) {
        if (students[i].marks > students[topper].marks) {
            topper = i;
        }
    }

    printf("Topper: %s (Marks: %d)\n",
           students[topper].name,
           students[topper].marks);

    return 0;
}
