
/*
 * Name : Utpal Jitendra
 * Roll : 590041777
 * Day  : 96
 * Question : 146
 *
 * PROBLEM STATEMENT:
 * Write a C program to reverse each word
 * in a sentence without changing the
 * order of the words.
 *
 */

#include <stdio.h>

int main() {
    char str[200];
    int i, start = 0, end, temp;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; ; i++) {
        if (str[i] == ' ' ||
            str[i] == '\n' ||
            str[i] == '\0') {

            end = i - 1;

            while (start < end) {
                temp = str[start];
                str[start] = str[end];
                str[end] = temp;

                start++;
                end--;
            }

            if (str[i] == '\0' || str[i] == '\n')
                break;

            start = i + 1;
        }
    }

    printf("Reversed words: %s", str);

    return 0;
}
