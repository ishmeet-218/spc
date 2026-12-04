/*Write a C program that reads a word made of lowercase letters into a character array and finds the character that occurs the most times. If two or more characters have the same highest frequency, print the one that comes first alphabetically. Use an integer array of size 26 to store the frequencies.*/
#include <stdio.h>

int main(void) {
    char word[1005];
    if (scanf("%1000s", word) != 1) {
        return 0;
    }

    int freq[26] = {0};
    for (int i = 0; word[i] != '\0'; i++) {
        if (word[i] >= 'a' && word[i] <= 'z') {
            freq[word[i] - 'a']++;
        }
    }

    int best_idx = 0;
    int max_freq = freq[0];

    for (int i = 1; i < 26; i++) {
        if (freq[i] > max_freq) {
            max_freq = freq[i];
            best_idx = i;
        }
    }

    printf("%c %d\n", (char)('a' + best_idx), max_freq);

    return 0;
}
