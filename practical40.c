// print butterfly star pattern
#include <stdio.h>

int main() {
    int n;

    printf("Enter wing size: ");
    scanf("%d", &n);

    // Upper wings
    for (int i = 1; i <= n; i++) {
        // Left wing stars
        for (int j = 1; j <= i; j++) {
            printf("*");
        }

        // Middle gap spaces
        for (int s = 1; s <= 2 * (n - i); s++) {
            printf(" ");
        }

        // Right wing stars
        for (int j = 1; j <= i; j++) {
            printf("*");
        }

        printf("\n");
    }

    // Lower wings
    for (int i = n; i >= 1; i--) {
        // Left wing stars
        for (int j = 1; j <= i; j++) {
            printf("*");
        }

        // Middle gap spaces
        for (int s = 1; s <= 2 * (n - i); s++) {
            printf(" ");
        }

        // Right wing stars
        for (int j = 1; j <= i; j++) {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}