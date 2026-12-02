/*
题目描述:对于给定的一个字符串，统计其中数字字符出现的次数。
*/
#include <stdio.h>
int main(void)
{
    char str[1000];
    int n, count, i, j;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%s", str);

        count = 0;
        for (j = 0; str[j] != '\0'; j++)
        {
            if (str[j] >= '0' && str[j] <= '9')
                count++;
        }
        printf("%d\n", count);
    }

    return 0;
}