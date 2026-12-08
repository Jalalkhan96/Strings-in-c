#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Count the words in a string that start with a consonant (any letter
// that is not a vowel), e.g. "apple orange banana umbrella" -> 1 (only
// "banana"), "hello world" -> 2, "rhythm myth" -> 2.
// Words are separated by spaces; the check is case-insensitive. Words
// starting with a digit or punctuation are not counted.

int isVowel(char c)
{
    c = tolower((unsigned char)c);
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

int isConsonant(char c)
{
    return isalpha((unsigned char)c) && !isVowel(c);
}

int countWordsStartingWithConsonant(char str[])
{
    int count = 0;
    int i = 0;

    while (str[i] != '\0')
    {
        while (str[i] == ' ')
            i++;
        if (str[i] == '\0')
            break;
        if (isConsonant(str[i]))
            count++;
        while (str[i] != '\0' && str[i] != ' ')
            i++;
    }
    return count;
}

int main()
{
    char str1[] = "apple orange banana umbrella";
    char str2[] = "hello world";
    char str3[] = "An apple a day";
    char str4[] = "rhythm myth";
    char str5[] = "Hello World";
    char str6[] = "123 abc";

    printf("\"%s\" -> %d words start with a consonant\n", str1, countWordsStartingWithConsonant(str1));
    printf("\"%s\" -> %d words start with a consonant\n", str2, countWordsStartingWithConsonant(str2));
    printf("\"%s\" -> %d words start with a consonant\n", str3, countWordsStartingWithConsonant(str3));
    printf("\"%s\" -> %d words start with a consonant\n", str4, countWordsStartingWithConsonant(str4));
    printf("\"%s\" -> %d words start with a consonant\n", str5, countWordsStartingWithConsonant(str5));
    printf("\"%s\" -> %d words start with a consonant\n", str6, countWordsStartingWithConsonant(str6));

    return 0;
}
