//Implement a structure for student details, store multiple students in an array, and display them.
#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float cgpa;
};

int main() {
    struct Student s[2] = {
        {101, "Rohan Verma", 8.9},
        {102, "Simran Kaur", 9.2}
    };

    printf("Roll\tName\t\tCGPA\n");
    for (int i = 0; i < 2; i++) {
        printf("%d\t%s\t%.2f\n", s[i].roll, s[i].name, s[i].cgpa);
    }
    return 0;
}
