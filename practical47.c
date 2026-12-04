/*Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.
*/
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char line[205];
    if (fgets(line, sizeof(line), stdin) == NULL) {
        return 0;
    }

    size_t len = strlen(line);
    if (len > 0 && line[len - 1] == '\n') {
        line[--len] = '\0';
    }

    int vowels = 0;
    int consonants = 0;
    int digits = 0;
    int spaces = 0;

    for (size_t i = 0; i < len; i++) {
        unsigned char uch = (unsigned char)line[i];
        if (line[i] == ' ') {
            spaces++;
        } else if (isdigit(uch)) {
            digits++;
        } else if (isalpha(uch)) {
            char lower = (char)tolower(uch);
            if (lower == 'a' || lower == 'e' || lower == 'i' ||
                lower == 'o' || lower == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);

    return 0;
}
