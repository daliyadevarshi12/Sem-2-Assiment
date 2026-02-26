/*
Program 11.9
Define a structure vector and perform operations on it.
*/

#include <stdio.h>

struct vector
{
    int a[10];
    int n;
};

void display(struct vector v)
{
    int i;
    for (i = 0; i < v.n; i++)
        printf("%d ", v.a[i]);
}

int main()
{
    struct vector v;
    int i, k;

    printf("Enter number of elements: ");
    scanf("%d", &v.n);

    for (i = 0; i < v.n; i++)
        scanf("%d", &v.a[i]);

    printf("Vector: ");
    display(v);

    printf("\nEnter scalar value: ");
    scanf("%d", &k);

    for (i = 0; i < v.n; i++)
        v.a[i] = v.a[i] * k;

    printf("After multiplication: ");
    display(v);

    return 0;
}
