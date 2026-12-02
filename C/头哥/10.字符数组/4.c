/*
题目描述：编写程序，输入字符串s1和s2以及插入位置f，在字符串s1中的指定位置f处插入字符串s2。如输入"BEIJING"， "123"， 3，则输出:"BEI123JING"。
*/
#include<stdio.h>
#include<string.h>
int main(void)
{
    char s1[2000], s2[1000];
    int f, len1, len2, i;

    scanf("%s %s %d", s1, s2, &f);

    len1 = (int)strlen(s1);
    len2 = (int)strlen(s2);
    if (f < 0 || f > len1 || len1 + len2 >= (int)sizeof(s1))
        return 0;

    for (i = len1; i >= f; i--)
        s1[i + len2] = s1[i];
    for (i = 0; i < len2; i++)
        s1[f + i] = s2[i];

    printf("%s\n", s1);
    return 0;
}