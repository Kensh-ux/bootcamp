#include <stdio.h>

struct Time
{
    int hour;
    int minute;
    int second;
};

int main()
{
    struct Time t;
    int hour12;
    const char *period;

    printf("请输入24小时制时间（时:分:秒）：");
    scanf("%d:%d:%d", &t.hour, &t.minute, &t.second);

    if (t.hour == 0)
    {
        hour12 = 12;
        period = "AM";
    }
    else if (t.hour < 12)
    {
        hour12 = t.hour;
        period = "AM";
    }
    else if (t.hour == 12)
    {
        hour12 = 12;
        period = "PM";
    }
    else
    {
        hour12 = t.hour - 12;
        period = "PM";
    }

    printf("%s %2d:%02d:%02d\n", period, hour12, t.minute, t.second);

    return 0;
}