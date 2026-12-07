//Write a C program that reads two matrices A (R1 × C1) and B (R2 × C2) and prints their product A × B. Multiplication is possible only when C1 equals R2. If it is not possible, print "Multiplication not possible".
#include <stdio.h>

int main() {
    int r1, c1, r2, c2;
    int a[10][10], b[10][10], prod[10][10];

    // Read dimensions and elements of matrix A
    if (scanf("%d %d", &r1, &c1) != 2) {
        return 0;
    }
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Read dimensions and elements of matrix B
    if (scanf("%d %d", &r2, &c2) != 2) {
        return 0;
    }
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    // Check multiplication condition: columns of A must equal rows of B
    if (c1 != r2) {
        printf("Multiplication not possible\n");
        return 0;
    }

    // Compute product matrix A x B of size r1 x c2
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            prod[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                prod[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    // Print the resulting matrix
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            if (j > 0) {
                printf(" ");
            }
            printf("%d", prod[i][j]);
        }
        printf("\n");
    }

    return 0;
}