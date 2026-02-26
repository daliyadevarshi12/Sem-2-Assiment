#include <stdio.h>

/* Define structure */
struct time_struct
{
    int hour;
    int minute;
    int second;
};

int main()
{
    struct time_struct t;

    /* Assign values */
    t.hour = 10;
    t.minute = 40;
    t.second = 51;

    /* Display time */
    printf("Time = %02d:%02d:%02d \n", t.hour, t.minute, t.second);

    return 0;
}
