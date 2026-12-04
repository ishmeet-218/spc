/*Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int k;
    if (scanf("%d", &k) != 1) {
        return 0;
    }

    k = k % n;

    for (int i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", arr[(i + k) % n]);
    }
    printf("\n");

    return 0;
}
