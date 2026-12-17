#include <stdio.h>
#include <string.h>

void swapstr(char *p,char *q);

int main()
{
    char name[3][20];

    for(int i=0; i<3; ++i)
    {
        scanf("%s",name[i]);
    }

    swapstr(name[0],name[1]);
    swapstr(name[0],name[2]);
    swapstr(name[1],name[2]);

    for(int i=0; i<3; ++i)
    {
        printf("%s\n",name[i]);
    }

    return 0;
}

void swapstr(char *p,char *q)
{
    if(strcmp(p,q) > 0)
    {
        char t[20];

        strcpy(t,p);
        strcpy(p,q);
        strcpy(q,t);
    }
}