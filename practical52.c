/*Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.*/
#include <stdio.h>
#include <string.h>
#define size_t
int main(void) {
    char line[205];
    if (fgets(line, sizeof(line), stdin) == NULL) {
        return 0;
    }

    size_t len = strlen(line);
    if (len > 0 && line[len - 1] == '\n') {
        line[--len] = '\0';
    }

    size_t i = 0;
    while (i < len) {
        while (i < len && line[i] == ' ') {
            i++;
        }
        size_t start = i;
        while (i < len && line[i] != ' ') {
            i++;
        }
        size_t end = (i > start) ? (i - 1) : start;

        size_t left = start;
        size_t right = end;
        while (left < right) {
            char temp = line[left];
            line[left] = line[right];
            line[right] = temp;
            left++;
            right--;
        }
    }

    printf("%s\n", line);
    return 0;
}