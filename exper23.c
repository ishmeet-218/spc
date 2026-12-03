//Find all duplicate elements in an integer array.
#include <stdio.h>

int main() {
    int arr[] = {4, 2, 7, 4, 8, 2, 9, 4};
    int n = 8, visited[8] = {0};

    printf("Duplicate elements: ");
    for (int i = 0; i < n; i++) {
        if (visited[i]) continue;
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        if (count > 1) printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
