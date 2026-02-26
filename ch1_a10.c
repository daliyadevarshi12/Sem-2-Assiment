/*
Program 11.10
Add two vectors using structure.
*/

#include <stdio.h>

struct vector
{
    int a[10];
    int n;
};

struct vector add(struct vector x, struct vector y)
{
    struct vector z;
    int i;

    z.n = x.n;

    for (i = 0; i < z.n; i++)
        z.a[i] = x.a[i] + y.a[i];

    return z;
}

int main()
{
    struct vector v1 = {{1,2,3}, 3};
    struct vector v2 = {{4,5,6}, 3};
    struct vector v3;

    v3 = add(v1, v2);

    printf("Sum: ");
    for (int i = 0; i < v3.n; i++)
        printf("%d ", v3.a[i]);

    return 0;
}
