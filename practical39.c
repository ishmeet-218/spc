/*
   *
  * *
 *   *
*     *
 *   *
  * *
   *   
*/
#include <stdio.h>

int main() {
    int n;

    printf("Enter half-height (number of rows): ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int space = 1; space <= n - i; space++) {
            printf(" ");
        }
        printf("*");

        if (i > 1) {
            for (int inner = 1; inner <= 2 * i - 3; inner++) {
                printf(" ");
            }
            printf("*");
        }

        printf("\n");
    }

    for (int i = n - 1; i >= 1; i--) {
        for (int space = 1; space <= n - i; space++) {
            printf(" ");
        }
        printf("*");

        if (i > 1) {
            for (int inner = 1; inner <= 2 * i - 3; inner++) {
                printf(" ");
            }
            printf("*");
        }

        printf("\n");
    }

    return 0;
}