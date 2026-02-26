/*
Program 11.11
Convert and add metric and British distance values.
*/

#include <stdio.h>

struct metric
{
    int m;
    int cm;
};

struct british
{
    int ft;
    int in;
};

int main()
{
    struct metric a;
    struct british b;

    printf("Enter meters and centimeters: ");
    scanf("%d %d", &a.m, &a.cm);

    b.in = (a.m * 100 + a.cm) / 2.54;
    b.ft = b.in / 12;
    b.in = b.in % 12;

    printf("Distance = %d feet %d inches", b.ft, b.in);

    return 0;
}
