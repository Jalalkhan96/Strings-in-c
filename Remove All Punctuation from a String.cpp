#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Remove all punctuation characters from an entered string.
// Letters, digits and spaces are kept; punctuation such as
// , . ! ? ; : ' " ( ) - is dropped.

int main()
{
    char str[200];
    char result[200];
    int i, j = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    for (i = 0; str[i] != '\0'; i++)
    {
        if (!ispunct((unsigned char)str[i]))
        {
            result[j++] = str[i];
        }
    }
    result[j] = '\0';

    printf("Without punctuation: %s\n", result);
    return 0;
}
