//Read a matrix with r rows and c columns. Print the sum of the elements of each row.
#include <stdio.h>

int main() {
    int r, c;
    int a[10][10];

    if (scanf("%d %d", &r, &c) != 2) {
        return 0;
    }

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < r; i++) {
        int row_sum = 0;
        for (int j = 0; j < c; j++) {
            row_sum += a[i][j];
        }
        printf("Row %d: %d\n", i + 1, row_sum);
    }

    return 0;
}