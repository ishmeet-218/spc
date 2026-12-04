//check for a spy number
#include <stdio.h>
#include <stdbool.h>

int sumOfDigitSquares(int num) {
    int sum = 0;
    while (num > 0) {
        int digit = num % 10;
        sum += digit * digit;
        num /= 10;
    }
    return sum;
}

bool isHappy(int num) {
    if (num <= 0) {
        return false;
    }

    int slow = num;
    int fast = sumOfDigitSquares(num);

    while (fast != 1 && slow != fast) {
        slow = sumOfDigitSquares(slow);                     
        fast = sumOfDigitSquares(sumOfDigitSquares(fast)); 
    }

    return (fast == 1);
}

int main() {
    int number;

    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (isHappy(number)) {
        printf("%d is a happy number.\n", number);
    } else {
        printf("%d is not a happy number.\n", number);
    }

    return 0;
}