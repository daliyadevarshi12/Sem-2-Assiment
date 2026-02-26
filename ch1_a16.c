/*
Program 11.16
Print the size of a structure.
*/

#include <stdio.h>

struct sample
{
    int a;
    float b;
    char c;
};

int main()
{
    struct sample s;

    printf("Size of structure = %lu bytes", sizeof(s));

    return 0;
}
