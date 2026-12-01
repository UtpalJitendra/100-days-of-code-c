
/*
 * Name : Utpal Jitendra
 * Roll : 590041777
 * Day  : 92
 * Question : 142
 *
 * PROBLEM STATEMENT:
 * Find the first repeating lowercase alphabet
 * in a given string.
 *
 */

#include <stdio.h>

int main() {
    char str[100];
    int i, j, found = 0;

    printf("Enter a string: ");
    scanf("%99s", str);

    for (i = 0; str[i] != '\0'; i++) {
        for (j = i + 1; str[j] != '\0'; j++) {
            if (str[i] == str[j] &&
                str[i] >= 'a' && str[i] <= 'z') {
                printf("First repeating character: %c\n", str[i]);
                found = 1;
                break;
            }
        }

        if (found)
            break;
    }

    if (!found)
        printf("No repeating lowercase alphabet found\n");

    return 0;
}
