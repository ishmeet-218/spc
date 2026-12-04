/*Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 2) {
        printf("-1\n");
        return 0;
    }

    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int largest = arr[0];
    int second_largest = 0;
    int found_second = 0;

    for (int i = 1; i < n; i++) {
        int x = arr[i];
        if (x > largest) {
            second_largest = largest;
            found_second = 1;
            largest = x;
        } else if (x < largest) {
            if (!found_second || x > second_largest) {
                second_largest = x;
                found_second = 1;
            }
        }
    }

    if (!found_second) {
        printf("-1\n");
    } else {
        printf("%d\n", second_largest);
    }

    return 0;
}