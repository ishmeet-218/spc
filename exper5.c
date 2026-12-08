//5	Declare variables of different types (int, float, char) and constants, assign values, and demonstrate scope.


#include <stdio.h>

int global_var = 100; // Global scope

int main() {
    const float TAX_RATE = 0.18f; // Constant
    int studentCount = 60;        // camelCase variable
    char sectionGrade = 'A';

    printf("Global Variable: %d\n", global_var);
    printf("Student Count: %d\n", studentCount);
    printf("Section Grade: %c\n", sectionGrade);
    printf("Constant Tax Rate: %.2f\n", TAX_RATE);

    {
        int local_var = 25; // Local block scope
        printf("Inside Block - Local Variable: %d\n", local_var);
    }
    return 0;
}
