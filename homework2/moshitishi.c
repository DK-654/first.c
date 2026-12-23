#include <stdio.h>
int main(void)
{
    int a;
    printf("please input your score:");
    scanf("%d", &a);
    if(a >= 10000)
    {
        printf("进入挑战模式");
    }
    else if(a > 7000 && a < 10000)
    {
        printf("进入进阶模式");
    }
    else if(a <= 7000)
    {
        printf("进入普通模式");
    }
    return 0;
}