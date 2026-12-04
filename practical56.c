/*Write a C program that reads a square matrix of size N × N and prints the sum of its primary diagonal (top-left to bottom-right) and the sum of its secondary diagonal (top-right to bottom-left).*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int matrix[10][10];
    int primary_sum = 0;
    int secondary_sum = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        primary_sum += matrix[i][i];
        secondary_sum += matrix[i][n - 1 - i];
    }

    printf("%d\n", primary_sum);
    printf("%d\n", secondary_sum);

    return 0;
}