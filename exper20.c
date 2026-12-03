//Write user-defined functions for: (a) factorial, (b) prime check, and (c) swapping two numbers.
#include <stdio.h>

long factorial(int n) {
    long f = 1;
    for (int i = 1; i <= n; i++){
     f *= i;
     }
    return f;
}

int checkPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a = 5, b = 17;
    printf("(a) Factorial of %d = %ld\n", a, factorial(a));
    printf("(b) Is %d prime? %s\n", b, checkPrime(b) ? "Yes" : "No");
    printf("(c) Before Swap: a=%d, b=%d\n", a, b);
    swap(&a, &b);
    printf("    After Swap : a=%d, b=%d\n", a, b);
    return 0;
}
