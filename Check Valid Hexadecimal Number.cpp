#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Check whether a string is a valid hexadecimal number.
// A valid hexadecimal number is one or more hex digits (0-9, a-f, A-F),
// optionally starting with the "0x" or "0X" prefix. An empty string, a
// bare "0x" prefix with no digits, and any non-hex character make it invalid.
// Examples: "1A3f" is valid, "0xFF" is valid, "12G4" is not, "" is not.

int isHexDigit(char c)
{
    return (c >= '0' && c <= '9') ||
           (c >= 'a' && c <= 'f') ||
           (c >= 'A' && c <= 'F');
}

int isValidHexadecimal(char str[])
{
    int start = 0;
    int len = strlen(str);

    if (len == 0)
    {
        return 0;
    }

    if (len >= 2 && str[0] == '0' && (str[1] == 'x' || str[1] == 'X'))
    {
        start = 2;
        if (len == 2)
        {
            return 0; // "0x" alone has no digits
        }
    }

    for (int i = start; str[i] != '\0'; i++)
    {
        if (!isHexDigit(str[i]))
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    char tests[][20] = {"1A3f", "0xFF", "0XdeadBEEF", "123", "12G4", "0x", "", "0x1Z", "ff"};
    int n = sizeof(tests) / sizeof(tests[0]);

    for (int i = 0; i < n; i++)
    {
        printf("\"%s\" is %sa valid hexadecimal number.\n",
               tests[i], isValidHexadecimal(tests[i]) ? "" : "not ");
    }
    return 0;
}
