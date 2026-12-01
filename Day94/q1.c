
/*
 * Name : Utpal Jitendra
 * Roll : 590041777
 * Day  : 94
 * Question : 144
 *
 * PROBLEM STATEMENT:
 * Write a C program to find the longest
 * word in a given sentence.
 *
 */

#include <stdio.h>
#include <string.h>

int main() {
    char str[200], word[100], longest[100];
    int i = 0, j, max = 0, len;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0') {
        while (str[i] == ' ' || str[i] == '\n')
            i++;

        j = 0;

        while (str[i] != ' ' &&
               str[i] != '\n' &&
               str[i] != '\0') {
            word[j++] = str[i++];
        }

        word[j] = '\0';
        len = strlen(word);

        if (len > max) {
            max = len;
            strcpy(longest, word);
        }
    }

    if (max > 0)
        printf("Longest word: %s\n", longest);
    else
        printf("No word found\n");

    return 0;
}
