#include<stdio.h>

struct date
{
    int month;
    int day;
    int year;
};

int main(void)
{
    struct date today = {07, 31, 2014};
    struct date this_month = {.month = 7, .year = 2014};

    printf("Today's date is %i-%i-%i.\n", today.year, today.month, today.day);
    printf("Today's date is %i-%i-%i.\n", this_month.year, this_month.month, this_month.day);

    return 0;
}