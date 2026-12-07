//Create a program to check whether a number is Armstrong or not using for loop.
#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;
    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    while (i <= n) {
        sum += i;
        i++;
    }
    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}
