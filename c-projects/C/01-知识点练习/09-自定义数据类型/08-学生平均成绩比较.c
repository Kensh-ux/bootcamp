#include <stdio.h>

#define N 5

struct Student
{
    char id[20];
    char name[30];
    double score[3];
    double average;
};

double Average(const double score[], int n);

int main()
{
    struct Student students[N] = {
        {"2026001", "ChenYu", {85.0, 90.0, 88.0}, 0.0},
        {"2026002", "LinXi", {78.0, 82.0, 80.0}, 0.0},
        {"2026003", "ZhaoKai", {92.0, 88.0, 94.0}, 0.0},
        {"2026004", "SunYue", {75.0, 79.0, 73.0}, 0.0},
        {"2026005", "ZhouAn", {88.0, 84.0, 86.0}, 0.0}
    };
    int i;
    int minIndex = 0;

    printf("5位学生的平均成绩：\n");
    for (i = 0; i < N; i++)
    {
        students[i].average = Average(students[i].score, 3);
        printf("%-10s %-10s %8.2f\n", students[i].id,
               students[i].name, students[i].average);
        if (students[i].average < students[minIndex].average)
        {
            minIndex = i;
        }
    }

    printf("\n平均成绩最低的学生信息：\n");
    printf("学号：%s\n", students[minIndex].id);
    printf("姓名：%s\n", students[minIndex].name);
    printf("三门课成绩：%.2f  %.2f  %.2f\n",
           students[minIndex].score[0], students[minIndex].score[1],
           students[minIndex].score[2]);
    printf("平均成绩：%.2f\n", students[minIndex].average);

    return 0;
}

double Average(const double score[], int n)
{
    int i;
    double sum = 0.0;

    for (i = 0; i < n; i++)
    {
        sum += score[i];
    }

    return sum / n;
}