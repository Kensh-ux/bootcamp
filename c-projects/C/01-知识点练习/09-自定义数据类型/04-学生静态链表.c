#include <stdio.h>

struct Student
{
    char id[20];
    char name[30];
    double score;
    struct Student *next;
};

int main()
{
    static struct Student students[3] = {
        {"1001", "LiMing", 88.5, NULL},
        {"1002", "WangFang", 92.0, NULL},
        {"1003", "ZhangWei", 80.5, NULL}
    };
    struct Student *head = &students[0];
    struct Student *p;
    double sum = 0.0;
    int count = 0;

    students[0].next = &students[1];
    students[1].next = &students[2];
    students[2].next = NULL;

    printf("静态链表中的学生信息：\n");
    p = head;
    while (p != NULL)
    {
        printf("学号：%-8s 姓名：%-10s 成绩：%6.2f\n",
               p->id, p->name, p->score);
        sum += p->score;
        count++;
        p = p->next;
    }

    printf("学生人数：%d\n", count);
    printf("平均成绩：%.2f\n", sum / count);

    return 0;
}