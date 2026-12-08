#include <stdio.h>
#include <string.h>

// Remove the LAST occurrence of a character from a string, in place.
// For example removing 'l' from "hello world" gives "hello word", and
// removing 'a' from "banana" gives "banan". If the character is not in
// the string, the string is left unchanged.

void removeLastOccurrence(char str[], char ch)
{
    int lastIndex = -1;
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ch)
            lastIndex = i;
    }
    if (lastIndex == -1)
        return;
    for (int i = lastIndex; str[i] != '\0'; i++)
        str[i] = str[i + 1];
}

int main()
{
    char str1[] = "hello world";
    char str2[] = "banana";
    char str3[] = "hello";
    char str4[] = "mississippi";

    removeLastOccurrence(str1, 'l');
    printf("remove last 'l' from \"hello world\" -> \"%s\"\n", str1);

    removeLastOccurrence(str2, 'a');
    printf("remove last 'a' from \"banana\" -> \"%s\"\n", str2);

    removeLastOccurrence(str3, 'z');
    printf("remove last 'z' from \"hello\" -> \"%s\"\n", str3);

    removeLastOccurrence(str4, 's');
    printf("remove last 's' from \"mississippi\" -> \"%s\"\n", str4);

    return 0;
}
