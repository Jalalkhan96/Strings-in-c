#include <stdio.h>
#include <string.h>

// Remove every occurrence of a specific word from a string.
// Only whole words are removed: removing "the" from "the cat and the
// dog" gives "cat and dog", while "them" and "other" are left untouched
// because "the" is not a whole word there. Extra spaces left behind are
// collapsed to a single space.

int isWordChar(char c)
{
    return (c >= 'a' && c <= 'z') ||
           (c >= 'A' && c <= 'Z') ||
           (c >= '0' && c <= '9') ||
           c == '_';
}

// Copies str into result with every whole-word occurrence of word removed.
// Spaces are only written when the next kept word is written, so removing
// a word never leaves a double space or a trailing space behind.
void removeWord(char str[], const char word[], char result[])
{
    int wordLen = strlen(word);
    int r = 0;
    int i = 0;
    int pendingSpace = 0;

    while (str[i] != '\0')
    {
        if (isWordChar(str[i]))
        {
            // Read one whole word.
            int start = i;
            while (str[i] != '\0' && isWordChar(str[i]))
            {
                i++;
            }
            int len = i - start;

            int isMatch = (len == wordLen) &&
                          (strncmp(str + start, word, wordLen) == 0);

            if (!isMatch)
            {
                if (pendingSpace && r > 0)
                {
                    result[r++] = ' ';
                }
                for (int j = start; j < i; j++)
                {
                    result[r++] = str[j];
                }
            }
            pendingSpace = 0;
        }
        else if (str[i] == ' ')
        {
            pendingSpace = 1;
            i++;
        }
        else
        {
            // Other punctuation is copied as-is.
            if (pendingSpace && r > 0)
            {
                result[r++] = ' ';
            }
            pendingSpace = 0;
            result[r++] = str[i++];
        }
    }
    result[r] = '\0';
}

int main()
{
    char sentence1[] = "the cat and the dog";
    char sentence2[] = "hello world hello";
    char sentence3[] = "them and other things";
    char result[200];

    removeWord(sentence1, "the", result);
    printf("Remove \"the\" from \"%s\" -> \"%s\"\n", sentence1, result);

    removeWord(sentence2, "hello", result);
    printf("Remove \"hello\" from \"%s\" -> \"%s\"\n", sentence2, result);

    removeWord(sentence3, "the", result);
    printf("Remove \"the\" from \"%s\" -> \"%s\"\n", sentence3, result);

    removeWord(sentence1, "xyz", result);
    printf("Remove \"xyz\" from \"%s\" -> \"%s\"\n", sentence1, result);
    return 0;
}
