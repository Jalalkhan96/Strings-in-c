#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Find the most frequent word in an entered sentence.
// Words are compared case-insensitively and punctuation at the
// edges of a word is ignored. On a tie the word that appears
// first in the sentence wins.

int main()
{
    char str[300];
    char words[50][50];
    int counts[50] = {0};
    int total = 0;
    int i, j;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    // Split the sentence into words, lower-cased, punctuation trimmed.
    i = 0;
    while (str[i] != '\0' && total < 50)
    {
        while (str[i] != '\0' && !isalnum((unsigned char)str[i]))
            i++;
        if (str[i] == '\0')
            break;
        j = 0;
        while (str[i] != '\0' && (isalnum((unsigned char)str[i]) || str[i] == '\''))
        {
            if (j < 49)
                words[total][j++] = tolower((unsigned char)str[i]);
            i++;
        }
        words[total][j] = '\0';
        total++;
    }

    if (total == 0)
    {
        printf("No words found.\n");
        return 0;
    }

    // Count how many times each word occurs.
    for (i = 0; i < total; i++)
    {
        if (counts[i] != 0)
            continue;
        counts[i] = 1;
        for (j = i + 1; j < total; j++)
        {
            if (strcmp(words[i], words[j]) == 0)
            {
                counts[i]++;
                counts[j] = -1; // already counted
            }
        }
    }

    // Pick the word with the highest count (first one wins a tie).
    int best = 0;
    for (i = 1; i < total; i++)
    {
        if (counts[i] > counts[best])
            best = i;
    }

    printf("Most frequent word: %s (%d times)\n", words[best], counts[best]);
    return 0;
}
