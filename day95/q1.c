//Q145: Return a structure containing top student's details from a function.

/*
Sample Test Cases:
Input 1:
3 students: Riya 101 89, Karan 102 96, Meena 103 92
Output 1:
Top Student: Karan | Roll: 102 | Marks: 96

*/

#include <stdio.h>

struct Student {
    char name[100];
    int roll_no;
    int marks;
};

struct Student findTopStudent(struct Student students[], int count) {
    int top = 0;

    for (int i = 1; i < count; i++) {
        if (students[i].marks > students[top].marks) {
            top = i;
        }
    }

    return students[top];
}

int main() {
    struct Student students[3];

    for (int i = 0; i < 3; i++) {
        scanf("%99s %d %d",
              students[i].name,
              &students[i].roll_no,
              &students[i].marks);
    }

    struct Student topStudent = findTopStudent(students, 3);

    printf("Top Student: %s | Roll: %d | Marks: %d\n",
           topStudent.name, topStudent.roll_no, topStudent.marks);

    return 0;
}
