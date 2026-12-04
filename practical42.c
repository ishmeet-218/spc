//The natural numbers 1, 2, 3, ... are placed into a triangle of N rows. Row 1 takes the first number, row 2 takes the next two numbers, row 3 the next three, and so on, so row i holds exactly i numbers.The triangle is printed in a zigzag way: odd-numbered rows are printed in increasing order, and even-numbered rows are printed in decreasing order.
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 1; i <= n; i++) {
        int start = (i - 1) * i / 2 + 1;
        int end = start + i - 1;

        if (i % 2 == 1) {
            for (int val = start; val <= end; val++) {
                if (val > start) {
                    printf(" ");
                }
                printf("%d", val);
            }
        } else {
            for (int val = end; val >= start; val--) {
                if (val < end) {
                    printf(" ");
                }
                printf("%d", val);
            }
        }
        printf("\n");
    }

    return 0;
}
