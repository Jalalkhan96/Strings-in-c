// Count the words in a string that have an odd number of letters,
// e.g. "hello world from C" -> 3 (hello, world and C), "to be or not
// to be" -> 1 (only "not"). Words are separated by spaces; punctuation
// attached to a word counts as part of its length, matching the even
// version of this program in this repo.

#include <stdio.h>
#include <string.h>

int countWordsWithOddNumberOfLetters(char str[])
{
    int count = 0;
    int i = 0;

    while (str[i] != '\0')
    {
        while (str[i] == ' ')
            i++;
        if (str[i] == '\0')
            break;
        int length = 0;
        while (str[i] != '\0' && str[i] != ' ')
        {
            length++;
            i++;
        }
        if (length % 2 == 1)
            count++;
    }
    return count;
}

int main()
{
    char str1[] = "hello world from C";
    char str2[] = "to be or not to be";
    char str3[] = "a bb ccc dddd";
    char str4[] = "one two three four";

    printf("\"%s\" -> %d words have an odd number of letters\n", str1, countWordsWithOddNumberOfLetters(str1));
    printf("\"%s\" -> %d words have an odd number of letters\n", str2, countWordsWithOddNumberOfLetters(str2));
    printf("\"%s\" -> %d words have an odd number of letters\n", str3, countWordsWithOddNumberOfLetters(str3));
    printf("\"%s\" -> %d words have an odd number of letters\n", str4, countWordsWithOddNumberOfLetters(str4));

    return 0;
}
