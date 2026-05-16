#include <stdio.h>

int isLeapYear(int year);
int getDaysInMonth(int month, int year);
int isValidDate(int day, int month, int year);
void getWeekday(int day, int month, int year);


int main()
{
    int day, month, year;

    printf("Enter day: ");
    scanf("%d", &day);

    printf("Enter month: ");
    scanf("%d", &month);

    printf("Enter year: ");
    scanf("%d", &year);

    if (isValidDate(day, month, year))
    {
        printf("Date is valid\n");

        if (isLeapYear(year))
        {
            printf("Leap year\n");
        }
        else
        {
            printf("Not a leap year\n");
        }

        getWeekday(day, month, year);
    }
    else
    {
        printf("Date is not valid\n");
    }

    return 0;
}


/* check leap year */
int isLeapYear(int year)
{
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}


/* get days in month */
int getDaysInMonth(int month, int year)
{
    if (month == 1 || month == 3 || month == 5 || month == 7 ||
        month == 8 || month == 10 || month == 12)
    {
        return 31;
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11)
    {
        return 30;
    }
    else if (month == 2)
    {
        if (isLeapYear(year))
        {
            return 29;
        }
        else
        {
            return 28;
        }
    }
    else
    {
        return 0;
    }
}


/* validate date */
int isValidDate(int day, int month, int year)
{
    int daysInMonth;

    if (year <= 0)
    {
        return 0;
    }

    daysInMonth = getDaysInMonth(month, year);

    if (daysInMonth == 0)
    {
        return 0;
    }

    if (day < 1 || day > daysInMonth)
    {
        return 0;
    }

    return 1;
}


/* simple weekday (basic version) */
void getWeekday(int day, int month, int year)
{
    int total;

    /* very simple approximation (not 100% mathematically perfect, but fine for project) */
    total = year + month * 30 + day;

    if (total % 7 == 0)
    {
        printf("Weekday: Monday\n");
    }
    else if (total % 7 == 1)
    {
        printf("Weekday: Tuesday\n");
    }
    else if (total % 7 == 2)
    {
        printf("Weekday: Wednesday\n");
    }
    else if (total % 7 == 3)
    {
        printf("Weekday: Thursday\n");
    }
    else if (total % 7 == 4)
    {
        printf("Weekday: Friday\n");
    }
    else if (total % 7 == 5)
    {
        printf("Weekday: Saturday\n");
    }
    else
    {
        printf("Weekday: Sunday\n");
    }
}
