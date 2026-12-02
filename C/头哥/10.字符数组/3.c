/*
题目描述:输入两个字符串a和b，将b串中的最大字符插入到a串中最小字符后面
*/
#include<stdio.h>
int main(void)
{
    char a[1002], b[1000];
    char max_char;
    int min_index, i, len;

    scanf("%s%s", a, b);

    min_index = 0;
    for (i = 1; a[i] != '\0'; i++)
    {
        if (a[i] < a[min_index])
            min_index = i;
    }

    max_char = b[0];
    for (i = 1; b[i] != '\0'; i++)
    {
        if (b[i] > max_char)
            max_char = b[i];
    }

    len = 0;
    while (a[len] != '\0')
        len++;

    for (i = len; i > min_index; i--)
        a[i + 1] = a[i];
    a[min_index + 1] = max_char;

    printf("%s\n", a);
    return 0;
}