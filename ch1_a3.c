/*
Program 11.3
Design a function update() that increments time by one second.
*/

#include <stdio.h>

struct time_struct
{
    int hour;
    int minute;
    int second;
};

struct time_struct update(struct time_struct t)
{
    t.second = t.second + 1;

    if (t.second == 60)
    {
        t.second = 0;
        t.minute = t.minute + 1;
    }

    if (t.minute == 60)
    {
        t.minute = 0;
        t.hour = t.hour + 1;
    }

    if (t.hour == 24)
    {
        t.hour = 0;
    }

    return t;
}

int main()
{
    struct time_struct t;

    t.hour = 10;
    t.minute = 59;
    t.second = 59;

    printf("Before update: %d:%d:%d\n", t.hour, t.minute, t.second);

    t = update(t);

    printf("After update : %d:%d:%d", t.hour, t.minute, t.second);

    return 0;
}
