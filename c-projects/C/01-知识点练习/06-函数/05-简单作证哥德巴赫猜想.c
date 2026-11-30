#include <stdio.h>

int prime(int n);//判断素数函数

int gdbh(int n);//验证哥德巴赫猜想函数

int main()
{
    printf("输入一个大于2的偶数：");
    int n;
    scanf("%d",&n);

    gdbh(n);

    return 0;
}

int gdbh(int n)
{
    for(int i=2; i<=n/2; i++)
    {
        if(prime(i) && prime(n-i))
        {
            printf("%d = %d + %d\n",n,i,n-i);
        }
    }
    printf("符合哥德巴赫猜想！\n");
    return 0;
}

int prime(int n)
{
    int isprime=1;

    for(int i=2; i*i<=n; i++)
    {
        if(n % i == 0)
        {
            isprime = 0;
            break;
        }
    }
    if(isprime == 1) return 1;
    
    else return 0;
}