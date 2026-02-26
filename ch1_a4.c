/*
Program 11.4
Define a structure date with day, month and year.
Read date, validate it and print in format April 29, 2002.
*/

#include <stdio.h>

struct date
{
    int day;
    int month;
    int year;
};

void read_date(struct date *d)
{
    printf("Enter day month year: ");
    scanf("%d %d %d", &d->day, &d->month, &d->year);
}

int leap_year(int y)
{
    if (y % 400 == 0)
        return 1;
    else if (y % 4 == 0 && y % 100 != 0)
        return 1;
    else
        return 0;
}

int check_date(struct date d)
{
    int days[12] = {31,28,31,30,31,30,31,31,30,31,30,31};

    if (d.month < 1 || d.month > 12)
        return 0;

    if (leap_year(d.year) && d.month == 2)
        days[1] = 29;

    if (d.day < 1 || d.day > days[d.month - 1])
        return 0;

    return 1;
}

void print_date(struct date d)
{
    char *m[] = {"January","February","March","April","May","June",
                 "July","August","September","October","November","December"};

    printf("%s %d, %d", m[d.month - 1], d.day, d.year);
}

int main()
{
    struct date d;

    read_date(&d);

    if (check_date(d))
        print_date(d);
    else
        printf("Invalid Date");

    return 0;
}
