//Write a program using macros and preprocessor directives (#define, #include <stdio.h>).

#include <stdio.h>

#define PI 3.14159
#define AREA(r) (PI * (r) * (r))

int main() {
    float radius = 5.0;
    // Comments are ignored by the compiler
    /* Calculating area using macro */
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle: %.2f\n", AREA(radius));
    return 0;
}
