/*
Program 11.17
Print size of structure and union
having same members.
*/

#include <stdio.h>

struct data1
{
    int a;
    float b;
};

union data2
{
    int a;
    float b;
};

int main()
{
    struct data1 s;
    union data2 u;

    printf("Size of structure = %lu bytes\n", sizeof(s));
    printf("Size of union     = %lu bytes", sizeof(u));

    return 0;
}
