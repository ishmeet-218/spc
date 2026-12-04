//check for a spy number
#include <stdio.h>
#include <stdbool.h>

int sumOfDigits(int num) {
    int sum = 0;
    while (num > 0) {
        sum += num % 10;
        num /= 10;
    }
    return sum;
}


int productOfDigits(int num) {
    int product = 1;
    while (num > 0) {
        product *= num % 10;
        num /= 10;
    }
    return product;
}


bool isSpy(int num) {
    if (num <= 0) {
        return false;
    }

    return sumOfDigits(num) == productOfDigits(num);
}

int main() {
    int number;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (isSpy(number)) {
        printf("%d is a spy number.\n", number);
    } else {
        printf("%d is not a spy number.\n", number);
    }

    return 0;
}