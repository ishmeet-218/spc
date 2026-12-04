//Write a program to demonstrate data types, type modifiers, sizeof(), and sample arithmetic operations

#include <stdio.h>

int main() {
    short int s = 10;
    unsigned int u = 50;
    long int l = 100000L;
    double d = 45.75;
    char c = 'Z';

    printf("Size of char: %zu byte\n", sizeof(c));
    printf("Size of short int: %zu bytes\n", sizeof(s));
    printf("Size of unsigned int: %zu bytes\n", sizeof(u));
    printf("Size of long int: %zu bytes\n", sizeof(l));
    printf("Size of double: %zu bytes\n", sizeof(d));

    printf("\nArithmetic (u + s): %u\n", u + s);
    printf("Arithmetic (d / 2): %.2lf\n", d / 2);
    return 0;
}
