#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Count the words in a string that have an EVEN number of letters.
// Words are separated by one or more spaces; punctuation attached to a
// word is not counted as a letter. For example, in "hello world from C"
// only "from" (4 letters) has an even length, so the answer is 1.

int isWordChar(char c)
{
    return isalpha((unsigned char)c) != 0;
}

int countEvenLengthWords(char str[])
{
    int count = 0;
    int wordLength = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (isWordChar(str[i]))
        {
            wordLength++;
        }
        else if (wordLength > 0)
        {
            if (wordLength % 2 == 0)
            {
                count++;
            }
            wordLength = 0;
        }
    }
    if (wordLength > 0 && wordLength % 2 == 0)
    {
        count++;
    }
    return count;
}

int main()
{
    char tests[][60] = {
        "hello world from C",
        "to be or not to be",
        "one two three four",
        "",
        "a bb ccc dddd"
    };
    int n = sizeof(tests) / sizeof(tests[0]);

    for (int i = 0; i < n; i++)
    {
        printf("\"%s\" -> %d word(s) with an even number of letters.\n",
               tests[i], countEvenLengthWords(tests[i]));
    }
    return 0;
}
