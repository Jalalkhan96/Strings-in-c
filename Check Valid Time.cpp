// Check whether a string is a valid time in HH:MM:SS format (24-hour
// clock), e.g. "23:59:59" and "00:00:00" are valid, but "24:00:00",
// "12:60:30", "12:30:60" and "9:30:15" (single-digit hour) are not.
// The check is on the format and the ranges only - it does not check
// whether the time is in the past or the future.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Returns 1 if str is a valid HH:MM:SS time, 0 otherwise.
int isValidTime(char str[])
{
    int len = strlen(str);
    if (len != 8)
        return 0;
    if (str[2] != ':' || str[5] != ':')
        return 0;
    for (int i = 0; i < 8; i++)
    {
        if (i == 2 || i == 5)
            continue;
        if (!isdigit((unsigned char)str[i]))
            return 0;
    }
    int hour = (str[0] - '0') * 10 + (str[1] - '0');
    int minute = (str[3] - '0') * 10 + (str[4] - '0');
    int second = (str[6] - '0') * 10 + (str[7] - '0');
    if (hour > 23)
        return 0;
    if (minute > 59)
        return 0;
    if (second > 59)
        return 0;
    return 1;
}

int main()
{
    char tests[][10] = {"23:59:59", "00:00:00", "12:30:45", "24:00:00",
                        "12:60:30", "12:30:60", "9:30:15", "23:59:60",
                        "ab:cd:ef", ""};
    int count = sizeof(tests) / sizeof(tests[0]);

    for (int i = 0; i < count; i++)
    {
        printf("\"%s\" -> %s\n", tests[i],
               isValidTime(tests[i]) ? "Valid time" : "Not a valid time");
    }

    return 0;
}
