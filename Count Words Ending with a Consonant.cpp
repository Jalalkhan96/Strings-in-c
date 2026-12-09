// Count the words in a string that end with a consonant (any letter
// that is not a, e, i, o, u), e.g. "hello world" -> 1 (world ends with
// 'd'; hello ends with the vowel 'o'), "rhythm myth" -> 2.
// Words are separated by spaces; the check is case-insensitive. A word
// whose last character is not a letter (e.g. "hello!") does not count.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isVowel(char c)
{
    c = tolower((unsigned char)c);
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int isConsonant(char c)
{
    return isalpha((unsigned char)c) && !isVowel(c);
}

int countWordsEndingWithConsonant(char str[])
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
        if (isConsonant(str[i - 1]))
            count++;
    }
    return count;
}

int main()
{
    char str1[] = "hello world";
    char str2[] = "apple orange banana umbrella";
    char str3[] = "An apple a day";
    char str4[] = "rhythm myth";
    char str5[] = "cat dog";

    printf("\"%s\" -> %d words end with a consonant\n", str1, countWordsEndingWithConsonant(str1));
    printf("\"%s\" -> %d words end with a consonant\n", str2, countWordsEndingWithConsonant(str2));
    printf("\"%s\" -> %d words end with a consonant\n", str3, countWordsEndingWithConsonant(str3));
    printf("\"%s\" -> %d words end with a consonant\n", str4, countWordsEndingWithConsonant(str4));
    printf("\"%s\" -> %d words end with a consonant\n", str5, countWordsEndingWithConsonant(str5));

    return 0;
}
