/*
题目描述:输入一段字符(由空格、字母和数字几种组成，保证开头不为空格)，里面有若干个字符串，求这些字符串的长度和，并输出最长字符串内容,如果有多个输出最先出现的那个字符串。以stop作为最后输入的字符串。
*/
#include <stdio.h>
#include <string.h>
int main(void)
{
    char word[105];

    // 逐行输入，直到读到stop
    while (fgets(word, sizeof(word), stdin) != NULL)
    {
        int i = 0;
        int total = 0;      // 本行长度和
        int max_len = 0;    // 最长字符串长度
        int max_start = -1; // 最长字符串下标

        // 去除行尾\n
        while (word[i] != '\0' && word[i] != '\n')
        {
            i++;
        }
        word[i] = '\0';

        // 读到stop跳出
        if (strcmp(word, "stop") == 0)
            break;

        // 切分
        i = 0;
        while (word[i] != '\0')
        {
            int start, len;

            // 跳过空格
            while (word[i] == ' ')
                i++;
            if (word[i] == '\0')
                break;

            start = i;
            while (word[i] != '\0' && word[i] != ' ')
                i++;
            len = i - start;

            total += len;

            if (len > max_len)
            {
                max_len = len;
                max_start = start;
            }
        }

        printf("%d ", total);
        for (i = max_start; i < max_start + max_len; i++)
            putchar(word[i]);
        putchar('\n');
    }

    return 0;
}