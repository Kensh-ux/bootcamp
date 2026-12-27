#include <stdio.h>

#define N 5

struct Employee
{
    int id;
    char name[30];
    double salary;
};

void Input(struct Employee emp[], int n);
void Output(const struct Employee emp[], int n);
void Sort(struct Employee emp[], int n);
int Search(const struct Employee emp[], int n, int id);

int main()
{
    struct Employee emp[N];
    int target;
    int index;

    printf("请输入%d个员工的信息（编号 姓名 工资）：\n", N);
    Input(emp, N);

    printf("\n排序前的员工信息：\n");
    Output(emp, N);

    Sort(emp, N);
    printf("\n按工资从低到高排序后：\n");
    Output(emp, N);

    printf("\n请输入要查找的员工编号：");
    scanf("%d", &target);
    index = Search(emp, N, target);

    if (index != -1)
    {
        printf("查找成功：编号%d在下标%d处。\n", target, index);
        printf("编号：%d，姓名：%s，工资：%.2f\n",
               emp[index].id, emp[index].name, emp[index].salary);
    }
    else
    {
        printf("查找失败：编号%d不存在，Search返回%d。\n", target, index);
    }

    return 0;
}

void Input(struct Employee emp[], int n)
{
    int i;

    for (i = 0; i < n; i++)
    {
        scanf("%d %29s %lf", &emp[i].id, emp[i].name, &emp[i].salary);
    }
}

void Output(const struct Employee emp[], int n)
{
    int i;

    for (i = 0; i < n; i++)
    {
        printf("%-6d %-12s %10.2f\n", emp[i].id, emp[i].name, emp[i].salary);
    }
}

void Sort(struct Employee emp[], int n)
{
    int i, j;
    struct Employee temp;

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (emp[j].salary > emp[j + 1].salary)
            {
                temp = emp[j];
                emp[j] = emp[j + 1];
                emp[j + 1] = temp;
            }
        }
    }
}

int Search(const struct Employee emp[], int n, int id)
{
    int i;

    for (i = 0; i < n; i++)
    {
        if (emp[i].id == id)
        {
            return i;
        }
    }

    return -1;
}