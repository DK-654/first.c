//先检测位数，再依次求出每一位的数字，最后将数字重新组合
#include <stdio.h>
int reverse(int x);
int cnt=1;//方便后续自定函数调用
int main(void)
{
    int a, b, i, d;
    i = 1;
    printf("请输入一个正整数：");
    scanf("%d", &a);
    for(i = 10 ; ;i = i*10)
    {
        b = a / i;
        if(b != 0)
        cnt++;//最终将会得到得到输入数字的位数
        else
        break;
    }
    d = reverse(a);
    printf("反转后的结果是：%d\n", d);
    return 0;
}
//函数定义开始
int reverse(int x)
{
    int a[100];
    int i, p, result;
    for(i=1 ; i<=cnt ; i++)
    {
        a[i] = x % 10;      //依次取出每一位（a[1]是个位）
        x = x / 10;
    }
    p = 1;
    for(i=1 ; i<=cnt ; i++)
    {
        p = p * 10;         //p最终等于10的cnt次方
    }
    result = 0;
    for(i=1 ; i<=cnt ; i++)
    {
        p = p / 10;         //从最高位开始：10的(cnt-1)、(cnt-2)...次方
        result = result + a[i] * p;
    }
    return result;
}