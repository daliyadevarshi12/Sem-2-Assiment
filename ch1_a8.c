/*
Program 11.8
Compare two dates and return 1 if date1 is earlier,
else return 0.
*/

#include <stdio.h>

struct date
{
    int d;
    int m;
    int y;
};

int compare(struct date a, struct date b)
{
    if (a.y < b.y)
        return 1;
    if (a.y == b.y && a.m < b.m)
        return 1;
    if (a.y == b.y && a.m == b.m && a.d < b.d)
        return 1;

    return 0;
}

int main()
{
    struct date d1 = {10, 5, 2022};
    struct date d2 = {15, 6, 2022};

    if (compare(d1, d2))
        printf("Date1 is earlier");
    else
        printf("Date1 is later");

    return 0;
}
