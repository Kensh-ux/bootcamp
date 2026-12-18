#include <stdio.h>

void ToBinary(int n)
{
    if (n / 2 != 0)
        ToBinary(n / 2);
    printf("%d", n % 2);
}

int main()
{
    int n;

    printf("请输入一个整数：");
    scanf("%d", &n);
    printf("%d的二进制形式：", n);
    ToBinary(n);
    printf("\n");

    return 0;
}