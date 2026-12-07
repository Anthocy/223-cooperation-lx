/*
https://www.luogu.com.cn/problem/P1007
*/

#include<stdio.h>
#include<stdlib.h>

int main(void)
{
    int L, N;
    scanf("%d%d", &L, &N);

    int min_time = 0;
    int max_time = 0;

    for (int i = 0; i < N;i++)
    {
        int x;
        scanf("%d", &x);

        int to_left = x;
        int to_right = L + 1 - x;

        int cur_min = to_left < to_right ? to_left : to_right;
        int cur_max = to_left > to_right ? to_left : to_right;

        if (cur_min > min_time)
            min_time = cur_min;
        if (cur_max > max_time)
            max_time = cur_max;
    }

    printf("%d %d\n", min_time, max_time);
    
    return 0;
}