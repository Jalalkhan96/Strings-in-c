// Swap the first and last character of each word in a string.
// Words are separated by spaces; single-letter words stay unchanged.
// e.g. "hello world" -> "oellh dorlw", "a bc def" -> "a cb fed".

#include <stdio.h>
#include <string.h>

void swapFirstAndLastOfEachWord(char str[])
{
    int i = 0;

    while (str[i] != '\0')
    {
        while (str[i] == ' ')
            i++;
        if (str[i] == '\0')
            break;
        int start = i;
        while (str[i] != '\0' && str[i] != ' ')
            i++;
        int end = i - 1;
        if (end > start)
        {
            char temp = str[start];
            str[start] = str[end];
            str[end] = temp;
        }
    }
}

int main()
{
    char str1[] = "hello world";
    char str2[] = "a bc def";
    char str3[] = "cat";
    char str4[] = "programming is fun";

    swapFirstAndLastOfEachWord(str1);
    swapFirstAndLastOfEachWord(str2);
    swapFirstAndLastOfEachWord(str3);
    swapFirstAndLastOfEachWord(str4);

    printf("\"hello world\" -> \"%s\"\n", str1);
    printf("\"a bc def\" -> \"%s\"\n", str2);
    printf("\"cat\" -> \"%s\"\n", str3);
    printf("\"programming is fun\" -> \"%s\"\n", str4);

    return 0;
}
