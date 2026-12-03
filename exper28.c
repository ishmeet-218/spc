//Create a program to add two complex numbers using structures in C.

#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex addComplex(struct Complex a, struct Complex b) {
    struct Complex res = {a.real + b.real, a.imag + b.imag};
    return res;
}

int main() {
    struct Complex c1 = {3.5, 2.5}, c2 = {1.5, 4.0};
    struct Complex sum = addComplex(c1, c2);

    printf("Sum = %.1f + %.1fi\n", sum.real, sum.imag);
    return 0;
}
