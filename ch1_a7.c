/*
Program 11.7
Add function nextdate() to add given number of days
to present date.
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
    if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0))
        return 1;
    return 0;
}

struct date nextdate(struct date x, int n)
{
    int days[] = {31,28,31,30,31,30,31,31,30,31,30,31};

    while (n > 0)
    {
        if (leap(x.y))
            days[1] = 29;
        else
            days[1] = 28;

        x.d++;

        if (x.d > days[x.m - 1])
        {
            x.d = 1;
            x.m++;
        }

        if (x.m > 12)
        {
            x.m = 1;
            x.y++;
        }

        n--;
    }

    return x;
}

int main()
{
    struct date a = {28, 12, 2023};
    int n = 5;

    a = nextdate(a, n);

    printf("Next Date: %d/%d/%d", a.d, a.m, a.y);

    return 0;
}
