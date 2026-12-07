//Write a C program that reads an R × C matrix and prints its transpose. The transpose has C rows and R columns, where the element at row i, column j of the original moves to row j, column i.
#include <stdio.h>

int main() {
    int r, c;
    int mat[10][10];

    if (scanf("%d %d", &r, &c) != 2) {
        return 0;
    }

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    for (int j = 0; j < c; j++) {
        for (int i = 0; i < r; i++) {
            if (i > 0) {
                printf(" ");
            }
            printf("%d", mat[i][j]);
        }
        printf("\n");
    }

    return 0;
}