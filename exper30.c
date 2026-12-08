//Store information of five employees using array of structures and array within structure.

#include <stdio.h>
#include <string.h>

void reverseStr(char str[]) {
    int n = strlen(str);
    for (int i = 0; i < n / 2; i++) {
        char t = str[i];
        str[i] = str[n - 1 - i];
        str[n - 1 - i] = t;
    }
}

int main() {
    char s1[50] = "Chitkara", s2[50] = "University", temp[50];
    int choice;

    do {
        printf("\n1.strlen  2.strcpy  3.strcat  4.strcmp  5.strrev  6.Exit\nChoice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: printf("Length of '%s' = %zu\n", s1, strlen(s1)); break;
            case 2: strcpy(temp, s1); printf("Copied string: %s\n", temp); break;
            case 3: strcpy(temp, s1); strcat(temp, s2); printf("Concatenated: %s\n", temp); break;
            case 4: printf("Compare result: %d\n", strcmp(s1, s2)); break;
            case 5: strcpy(temp, s1); reverseStr(temp); printf("Reversed: %s\n", temp); break;
        }
    } while (choice != 6);
    return 0;
}
