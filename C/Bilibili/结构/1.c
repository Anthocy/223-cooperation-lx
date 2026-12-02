#include<stdio.h>

int main(void)
{
    // 声明结构date
    struct date
    {
        int month;
        int day;
        int year;
    };

    // 声明变量today
    struct date today;

    struct time
    {
        int x;
        int y;
    }p1,p2;

    p1.x = 1;
    p2.y = 1;

    today.month = 07;
    today.day = 37;
    today.year = 2014;

    printf("Today's date is %i-%i-%i.\n", today.year, today.month, today.day);

    return 0;
}