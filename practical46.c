/*
    1
   212
  32123
 4321234
543212345

*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        /* 1. Leading spaces */
        for (int space = 1; space <= n - i; space++) {
            printf(" ");
        }

        /* 2. Decreasing numbers from i down to 1 */
        for (int val = i; val >= 1; val--) {
            printf("%d", val);
        }

        /* 3. Increasing numbers from 2 up to i */
        for (int val = 2; val <= i; val++) {
            printf("%d", val);
        }

        printf("\n");
    }

    return 0;
}
