//Store student marks in a 1D array (total, average, highest/lowest) and implement 2D array matrix addition.
#include <stdio.h>

int main() {
    int marks[5] = {78, 92, 65, 88, 74};
    int total = 0, max = marks[0], min = marks[0];

    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total: %d, Average: %.2f, Highest: %d, Lowest: %d\n", total, total / 5.0, max, min);

    int A[2][2] = {{1, 2}, {3, 4}}, B[2][2] = {{5, 6}, {7, 8}}, C[2][2];
    printf("\nMatrix Addition (A + B):\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
