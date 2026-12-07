/*
本关任务：有 n 个学生的信息(包括学号，姓名，成绩)，要求按照成绩的高低顺序输出学生的信息。
*/
#include <stdio.h>

struct student
{
    char student_ID[20];
    char name[20];
    int grade;
};

int main(void)
{
    int n;
    struct student stu[200], temp;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%s %s %d", &stu[i].student_ID, &stu[i].name, &stu[i].grade);
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (stu[j].grade < stu[j + 1].grade)
            {
                temp = stu[j];
                stu[j] = stu[j + 1];
                stu[j + 1] = temp;
            }
        }
    }

    for(int i = 0; i < n; i++)
    {
        printf("%s %s %d\n", stu[i].student_ID, stu[i].name, stu[i].grade);
    }

    return 0;
}