// Count the words in a string that end with a vowel (a, e, i, o, u),
// e.g. "apple orange banana umbrella" -> 4, "hello world" -> 1.
// Words are separated by spaces; the check is case-insensitive.
// Single-letter words count too ("a" ends with a vowel).

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isVowel(char c)
{
    c = tolower((unsigned char)c);
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int countWordsEndingWithVowel(char str[])
{
    int count = 0;
    int i = 0;

    while (str[i] != '\0')
    {
        while (str[i] == ' ')
            i++;
        if (str[i] == '\0')
            break;
        while (str[i] != '\0' && str[i] != ' ')
            i++;
        if (isVowel(str[i - 1]))
            count++;
    }
    return count;
}

int main()
{
    char str1[] = "apple orange banana umbrella";
    char str2[] = "hello world";
    char str3[] = "An apple a day";
    char str4[] = "rhythm myth";

    printf("\"%s\" -> %d words end with a vowel\n", str1, countWordsEndingWithVowel(str1));
    printf("\"%s\" -> %d words end with a vowel\n", str2, countWordsEndingWithVowel(str2));
    printf("\"%s\" -> %d words end with a vowel\n", str3, countWordsEndingWithVowel(str3));
    printf("\"%s\" -> %d words end with a vowel\n", str4, countWordsEndingWithVowel(str4));

    return 0;
}
