/*
Program 11.13
Define a structure hotel with name, address, grade,
room charge and number of rooms.
Print hotels of given grade in order of charges
and hotels with charges less than given value.
*/

#include <stdio.h>
#include <string.h>

struct hotel
{
    char name[20];
    char address[30];
    int grade;
    float charge;
    int rooms;
};

int main()
{
    struct hotel h[3], t;
    int i, j, g;
    float c;

    for (i = 0; i < 3; i++)
    {
        printf("Enter name, address, grade, charge, rooms:\n");
        scanf("%s %s %d %f %d",
              h[i].name, h[i].address,
              &h[i].grade, &h[i].charge, &h[i].rooms);
    }

    printf("Enter grade to display: ");
    scanf("%d", &g);

    /* sort by charge */
    for (i = 0; i < 2; i++)
    {
        for (j = i + 1; j < 3; j++)
        {
            if (h[i].charge > h[j].charge)
            {
                t = h[i];
                h[i] = h[j];
                h[j] = t;
            }
        }
    }

    printf("\nHotels of given grade:\n");
    for (i = 0; i < 3; i++)
    {
        if (h[i].grade == g)
            printf("%s %.2f\n", h[i].name, h[i].charge);
    }

    printf("\nEnter maximum charge: ");
    scanf("%f", &c);

    printf("Hotels below given charge:\n");
    for (i = 0; i < 3; i++)
    {
        if (h[i].charge < c)
            printf("%s %.2f\n", h[i].name, h[i].charge);
    }

    return 0;
}
