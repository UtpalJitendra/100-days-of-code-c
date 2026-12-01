
/*
 * Name : Utpal Jitendra
 * Roll : 590041777
 * Day  : 93
 * Question : 143
 *
 * PROBLEM STATEMENT:
 * Write a C program to check whether two
 * strings are anagrams of each other.
 *
 */

#include <stdio.h>
#include <ctype.h>

int main() {
    char str1[100], str2[100];
    int freq[256] = {0};
    int i;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    for (i = 0; str1[i] != '\0'; i++) {
        if (!isspace((unsigned char)str1[i])) {
            freq[tolower((unsigned char)str1[i])]++;
        }
    }

    for (i = 0; str2[i] != '\0'; i++) {
        if (!isspace((unsigned char)str2[i])) {
            freq[tolower((unsigned char)str2[i])]--;
        }
    }

    for (i = 0; i < 256; i++) {
        if (freq[i] != 0) {
            printf("Strings are not anagrams\n");
            return 0;
        }
    }

    printf("Strings are anagrams\n");

    return 0;
}
