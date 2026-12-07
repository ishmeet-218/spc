//Write a C program that reads a square matrix of size N × N and prints the sum of its primary diagonal (top-left to bottom-right) and the sum of its secondary diagonal (top-right to bottom-left).
#include <stdio.h>

int main() {
    int n;
    int mat[10][10];
    int primary_sum = 0, secondary_sum = 0;

    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    for (int i = 0; i < n; i++) {
        primary_sum += mat[i][i];
        secondary_sum += mat[i][n - 1 - i];
    }

    printf("%d\n%d\n", primary_sum, secondary_sum);

    return 0;
}