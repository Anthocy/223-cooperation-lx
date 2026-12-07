/*
本关任务：从键盘输入两个学生的学号，姓名和成绩（整数），分别存入结构体中，输出成绩较高的学生的学号，姓名和成绩。
*/
#include<stdio.h>

int main(void)
{
    struct student
    {
        long long xue_hao;
        char name[20];
        int grade;
    }s1,s2;

    // 输入s1
    scanf("%ld %s %d", &s1.xue_hao, &s1.name, &s1.grade);
    // 输入s2
    scanf("%ld %s %d", &s2.xue_hao, &s2.name, &s2.grade);

    if (s1.grade > s2.grade)
        printf("%ld %s %d", s1.xue_hao, s1.name, s1.grade);
    else
        printf("%ld %s %d", s2.xue_hao, s2.name, s2.grade);

    return 0;
}
