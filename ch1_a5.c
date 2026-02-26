/*
Program 11.5
Design a function update() that accepts date structure
and increments the date by one day.
*/

#include <stdio.h>

struct date
{
    int d;
    int m;
    int y;
};

int leap(int y)
{
    if (y % 400 == 0)
        return 1;
    if (y % 4 == 0 && y % 100 != 0)
        return 1;
    return 0;
}

struct date update(struct date x)
{
    int days[] = {31,28,31,30,31,30,31,31,30,31,30,31};

    if (leap(x.y) && x.m == 2)
        days[1] = 29;

    x.d = x.d + 1;

    if (x.d > days[x.m - 1])
    {
        x.d = 1;
        x.m = x.m + 1;
    }

    if (x.m > 12)
    {
        x.m = 1;
        x.y = x.y + 1;
    }

    return x;
}

int main()
{
    struct date a = {31, 12, 2023};

    a = update(a);

    printf("Next Date: %d/%d/%d", a.d, a.m, a.y);

    return 0;
}
