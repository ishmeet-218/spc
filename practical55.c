/*Write a C program that reads N integers into an array and prints the sum of all elements and their average.*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int arr[100];
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    double avg = (double)sum / n;

    printf("%lld\n", sum);
    printf("%.2f\n", avg);

    return 0;
}