/*
Program 11.14
Define structure cricket with player name, team name
and batting average.
Print team-wise list of players.
*/

#include <stdio.h>
#include <string.h>

struct cricket
{
    char pname[20];
    char tname[20];
    float avg;
};

int main()
{
    struct cricket p[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("Enter player name, team name, average:\n");
        scanf("%s %s %f", p[i].pname, p[i].tname, &p[i].avg);
    }

    printf("\nTeam-wise Player List:\n");
    for (i = 0; i < 5; i++)
    {
        printf("%s (%s) %.2f\n", p[i].pname, p[i].tname, p[i].avg);
    }

    return 0;
}
