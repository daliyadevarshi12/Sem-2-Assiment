/*
Program 11.15
Design student_record structure and list students rank-wise.
*/

#include <stdio.h>

struct date
{
    int d, m, y;
};

struct student
{
    char name[20];
    struct date dob;
    int marks;
};

int main()
{
    struct student s[5], t;
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("Enter name, DOB(dd mm yy), marks:\n");
        scanf("%s %d %d %d %d",
              s[i].name,
              &s[i].dob.d, &s[i].dob.m, &s[i].dob.y,
              &s[i].marks);
    }

    /* sort by marks */
    for (i = 0; i < 4; i++)
    {
        for (j = i + 1; j < 5; j++)
        {
            if (s[i].marks < s[j].marks)
            {
                t = s[i];
                s[i] = s[j];
                s[j] = t;
            }
        }
    }

    printf("\nRank-wise List:\n");
    for (i = 0; i < 5; i++)
        printf("%s %d\n", s[i].name, s[i].marks);

    return 0;
}
