//遍历1到该数，检测其能否被除1和自身之外的数整除
#include <stdio.h>
int check(int a);
int main(void)
{
    int a;
    do
    {
        printf("请输入一个正整数:",a);
        scanf("%d", &a);
    } while (a < 1);
    if(a == 1)
    printf("不是素数");
    else if(a == 2)
    printf("是素数");
    else
    check(a);
    return 0;
}
//函数定义开始
int check(int a)
{
    int i, b, r;
    for(i = 2; i < a; i++)
    {
        b = a % i;
        if(b == 0)
        {
            printf("不是素数");
            r = 2;//通过设置一个监测值r来达到循环结束再输出的结果
            break;
        }
    }
    if(r != 2)
    printf("是素数");
}