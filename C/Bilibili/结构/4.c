#include <stdio.h>

struct date
{
    int month;
    int day;
    int year;
};

int main(void)
{
    struct date today;
    today = (struct date){07, 31, 2014};
    struct date day;

    struct date *pDate =   &today;

    printf("today's date is %i-%i-%i.\n", today.year, today.month, today.day);
    printf("today's date is %i-%i-%i.\n", day.year, day.month, day.day);
    printf("address of today is %p\n", pDate);

    return 0;
}