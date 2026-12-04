/*Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.*/
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int arr[100];
    int visited[100] = {0};

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        if (visited[i]) {
            continue;
        }

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
                visited[j] = 1;
            }
        }

        printf("%d %d\n", arr[i], count);
    }

    return 0;
}
