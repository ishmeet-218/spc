/*Some numbers can be written as a sum of two or more consecutive positive integers. For example, 9 = 4 + 5 and also 9 = 2 + 3 + 4.

Given an integer N, print every way of writing N as a sum of two or more consecutive positive integers, and then print the total number of ways.*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("0\n");
        return 0;
    }

    int ways = 0;

    for (int start = 1; start <= n / 2; start++) {
        int sum = start;
        int end = start;

        while (sum < n) {
            end++;
            sum += end;
        }

        if (sum == n && end > start) {
            for (int val = start; val <= end; val++) {
                if (val > start) {
                    printf(" ");
                }
                printf("%d", val);
            }
            printf("\n");
            ways++;
        }
    }

    printf("%d\n", ways);
    return 0;
}