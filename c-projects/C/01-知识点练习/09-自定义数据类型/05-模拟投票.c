#include <stdio.h>
#include <string.h>

#define MAX_CANDIDATES 20
#define VOTERS 10

struct Candidate
{
    char name[30];
    int votes;
};

int FindCandidate(const struct Candidate candidates[], int n,
                  const char name[]);
void SortCandidates(struct Candidate candidates[], int n);
void PrintResults(const struct Candidate candidates[], int n);

int main()
{
    struct Candidate candidates[MAX_CANDIDATES];
    char ballot[30];
    int n;
    int i;
    int voter;
    int index;
    int invalid = 0;

    printf("请输入候选人数N（1-%d）：", MAX_CANDIDATES);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_CANDIDATES)
    {
        printf("候选人数不合法。\n");
        return 1;
    }

    printf("请依次输入%d位候选人的姓名：\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%29s", candidates[i].name);
        candidates[i].votes = 0;
    }

    printf("请%d位选民依次投票（每人输入一位候选人姓名）：\n", VOTERS);
    for (voter = 1; voter <= VOTERS; voter++)
    {
        printf("第%2d位选民：", voter);
        scanf("%29s", ballot);
        index = FindCandidate(candidates, n, ballot);
        if (index != -1)
        {
            candidates[index].votes++;
        }
        else
        {
            printf("未找到候选人%s，本票无效。\n", ballot);
            invalid++;
        }
    }

    SortCandidates(candidates, n);
    PrintResults(candidates, n);
    printf("有效票：%d票，无效票：%d票。\n", VOTERS - invalid, invalid);

    return 0;
}

int FindCandidate(const struct Candidate candidates[], int n,
                  const char name[])
{
    int i;

    for (i = 0; i < n; i++)
    {
        if (strcmp(candidates[i].name, name) == 0)
        {
            return i;
        }
    }

    return -1;
}

void SortCandidates(struct Candidate candidates[], int n)
{
    int i, j;
    struct Candidate temp;

    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - 1 - i; j++)
        {
            if (candidates[j].votes < candidates[j + 1].votes)
            {
                temp = candidates[j];
                candidates[j] = candidates[j + 1];
                candidates[j + 1] = temp;
            }
        }
    }
}

void PrintResults(const struct Candidate candidates[], int n)
{
    int i;

    printf("\n投票结果（按得票数从高到低）：\n");
    for (i = 0; i < n; i++)
    {
        printf("第%d名：%-10s %2d票\n", i + 1,
               candidates[i].name, candidates[i].votes);
    }
}