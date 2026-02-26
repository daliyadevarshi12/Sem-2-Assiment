/*
Program 11.2
Modify the above program using one function to read time
and another function to display time.
*/

#include <stdio.h>

struct time_struct
{
    int hour;
    int minute;
    int second;
};

void read_time(struct time_struct *t)
{
    printf("Enter hour minute second: ");
    scanf("%d %d %d", &t->hour, &t->minute, &t->second);
}

void show_time(struct time_struct t)
{
    printf("Time = %d:%d:%d\n", t.hour, t.minute, t.second);
}

int main()
{
    struct time_struct t;

    read_time(&t);
    show_time(t);

    return 0;
}
