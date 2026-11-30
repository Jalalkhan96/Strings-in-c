#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Remove all digits (0-9) from an entered string.
// Letters, spaces and punctuation are kept in their original order.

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
        if (!isdigit((unsigned char)str[i]))
        {
            result[j++] = str[i];
        }
    }
    result[j] = '\0';

    printf("Without digits: %s\n", result);
    return 0;
}
