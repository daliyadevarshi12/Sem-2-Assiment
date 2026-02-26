/*
Program 11.12
Store census data of 5 cities and sort them.
*/

#include <stdio.h>
#include <string.h>

struct census
{
    char city[20];
    long pop;
    float lit;
};

int main()
{
    struct census c[5], t;
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("Enter city name, population, literacy: ");
        scanf("%s %ld %f", c[i].city, &c[i].pop, &c[i].lit);
    }

    for (i = 0; i < 4; i++)
    {
        for (j = i + 1; j < 5; j++)
        {
            if (strcmp(c[i].city, c[j].city) > 0)
            {
                t = c[i];
                c[i] = c[j];
                c[j] = t;
            }
        }
    }

    printf("\nSorted by City Name:\n");
   for (i = 0; i < 5; i++)
        printf("%s %ld %.2f\n", c[i].city, c[i].pop, c[i].lit);

    return 0;
}
