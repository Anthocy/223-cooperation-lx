/*
题目描述：输入3行，每行n个字符串，按由小到大的顺序输出
*/
#include<stdio.h>
#include<string.h>

int main(void)
{
    char s[3][1024];

    
    for (int i = 0; i < 3; i++)
    {
        fgets(s[i], sizeof(s), stdin);
        // 去除行尾\n
        int j = 0;
        while (s[i][j] != '\0' && s[i][j] != '\n')
        {
            j++;
        }
        s[i][j] = '\0';
        }

    // 排序
    for (int i = 0; i < 2;i++)
    {
        for (int j = i + 1; j < 3;j++)
        {
            if (strcmp(s[i], s[j]) > 0)
            {
                char temp[1025];
                strcpy(temp, s[i]);
                strcpy(s[i], s[j]);
                strcpy(s[j], temp);
            }
        }
    }

    for (int i = 0; i < 3; i++)
    {
        printf("%s\n", s[i]);
    }
        return 0;
}