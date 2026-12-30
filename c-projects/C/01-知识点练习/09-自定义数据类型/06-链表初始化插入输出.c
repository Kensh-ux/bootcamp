#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    char id[20];
    char name[30];
    double score;
    struct Node *next;
} Node;

Node * Init();
void Insert(Node *);
void Show(Node *);
void Destroy(Node *);

int main()
{
    Node *head;
    int n;
    int i;

    head = Init();
    printf("请输入要插入的学生人数：");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        Insert(head);
    }

    printf("\n链表中的学生信息：\n");
    Show(head);
    Destroy(head);

    return 0;
}

Node * Init()
{
    Node *head = (Node *)malloc(sizeof(Node));

    if (head == NULL)
    {
        printf("内存分配失败。\n");
        exit(1);
    }
    head->next = NULL;

    return head;
}

void Insert(Node *head)
{
    Node *p = head;
    Node *newNode;

    while (p->next != NULL)
    {
        p = p->next;
    }

    newNode = (Node *)malloc(sizeof(Node));
    if (newNode == NULL)
    {
        printf("内存分配失败。\n");
        return;
    }

    printf("请输入学号 姓名 成绩：");
    scanf("%19s %29s %lf", newNode->id, newNode->name, &newNode->score);
    newNode->next = NULL;
    p->next = newNode;
}

void Show(Node *head)
{
    Node *p = head->next;

    if (p == NULL)
    {
        printf("链表为空。\n");
        return;
    }
    while (p != NULL)
    {
        printf("学号：%-10s 姓名：%-12s 成绩：%6.2f\n",
               p->id, p->name, p->score);
        p = p->next;
    }
}

void Destroy(Node *head)
{
    Node *p;

    while (head != NULL)
    {
        p = head;
        head = head->next;
        free(p);
    }
}