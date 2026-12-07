/*
本关任务：有三个候选人，每个选民只能投一票，写一程序，用结构体存储数据，求出得票结果。

三个候选人为 "Li"， "Zhang"，"Sun"。
*/

#include<stdio.h>
#include<string.h>

struct Candidate
{
    char name[20];
    int votes;
};

int main(void)
{
    int n, i, j;
    char vote[20];

    struct Candidate can[3] = {{"Li", 0}, {"Zhang", 0}, {"Sun", 0}};

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%s", vote);
        for (int j = 0; j < 3;j++)
        {
            if(strcmp(vote, can[j].name) == 0)
            {
                can[j].votes++;
                break;
            }
        }
    }

    for (i = 0; i < 3;i++)
    {
        printf("%s:%d\n", can[i].name, can[i].votes);
    }
    return 0;
}
