/*
Program 11.6
Read date as a long integer like 19450815 and
convert it into day, month and year.
*/

#include <stdio.h>

struct date
{
    int d;
    int m;
    int y;
};

void read_date(struct date *x)
{
    long n;

    printf("Enter date in YYYYMMDD format: ");
    scanf("%ld", &n);

    x->d = n % 100;
    n = n / 100;

    x->m = n % 100;
    x->y = n / 100;
}

int main()
{
    struct date a;

    read_date(&a);

    printf("Date: %d/%d/%d", a.d, a.m, a.y);

    return 0;
}
