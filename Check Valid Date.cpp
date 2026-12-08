#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Check whether a string is a valid date in DD/MM/YYYY format, e.g.
// "31/12/2026" is valid, "29/02/2024" is valid (2024 is a leap year),
// but "29/02/2023", "31/04/2026" and "15/13/2026" are not. The check is
// on the format and the calendar rules only - it does not check whether
// the date is in the past or the future.

int isLeapYear(int year)
{
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

int daysInMonth(int month, int year)
{
    int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month == 2 && isLeapYear(year))
        return 29;
    return days[month - 1];
}

// Returns 1 if str is a valid DD/MM/YYYY date, 0 otherwise.
int isValidDate(char str[])
{
    int len = strlen(str);
    if (len != 10)
        return 0;
    if (str[2] != '/' || str[5] != '/')
        return 0;
    for (int i = 0; i < 10; i++)
    {
        if (i == 2 || i == 5)
            continue;
        if (!isdigit((unsigned char)str[i]))
            return 0;
    }
    int day = (str[0] - '0') * 10 + (str[1] - '0');
    int month = (str[3] - '0') * 10 + (str[4] - '0');
    int year = (str[6] - '0') * 1000 + (str[7] - '0') * 100
             + (str[8] - '0') * 10 + (str[9] - '0');
    if (year < 1)
        return 0;
    if (month < 1 || month > 12)
        return 0;
    if (day < 1 || day > daysInMonth(month, year))
        return 0;
    return 1;
}

int main()
{
    char tests[][11] = {"31/12/2026", "29/02/2024", "29/02/2023",
                        "31/04/2026", "00/01/2026", "32/01/2026",
                        "15/13/2026", "1/1/2026", "15-01-2026",
                        "29/02/2000", "29/02/1900", "28/02/2023"};
    int n = sizeof(tests) / sizeof(tests[0]);
    for (int i = 0; i < n; i++)
    {
        printf("\"%s\" -> %s\n", tests[i],
               isValidDate(tests[i]) ? "valid date" : "not a valid date");
    }

    return 0;
}
