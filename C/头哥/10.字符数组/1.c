/*
题目描述:输入一个字符串，输出反序后的字符串。
*/
#include <stdio.h>
#include <string.h>

int main(void)
{
    char s[1000];
    int len, i;
    char temp;

    scanf("%s", s);

    len = (int)strlen(s);

    for (i = 0; i < len / 2; i++)
    {
        temp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = temp;
    }

    printf("%s", s);

    return 0;
}