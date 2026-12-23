//得到输入数的平方的各个位数上的数，再得到与输入数相同位数的数，判断所得之数与输入的数是否相同
#include <stdio.h>
int Tonggou(int x);
int main(void)
{
    int a, b, c, d;
    printf("please input a unmber a =");
    scanf("%d", &a);
    if(a < 0 || a >9999)
    printf("Error");
    else if (a == 1)
    {
        printf("Yes");
    }
    else
    Tonggou(a);
    return 0;
}
//函数定义开始
int Tonggou(int x)
{
    int b, c, d, i, cnt, ge, shi, bai, qian;
    b = x * x;
    d = 1;
    cnt = 0;
    for(i = 0;i < 5;i++)
    {
        c = x / d;
        if(c != 0)
        {
            d = d * 10;
            cnt++;
            continue;
        }
        else
        break;
    }
    ge = b % 10;
    shi = b % 100- ge;
    bai = b % 1000-shi - ge;
    qian = b % 10000-bai-shi-ge;
    if(cnt == 0 && x != 1)
    printf("No");
    else if(cnt == 1)
    {
        if(ge == x)
        printf("Yes");
        else
        printf("No");
    }
    else if(cnt == 2)
    {
        int check = ge + shi;
        if(check == x)
        printf("Yes");
        else
        printf("No");
    }
    else if(cnt==3)
    {
        int check = ge + shi + bai;
        if(check == x)
        printf("Yes");
        else
        printf("No");
    }
    else if(cnt == 4)
    {
        int check = ge + shi + bai + qian;
        if(check == x)
        printf("Yes");
        else
        printf("No");
    }
}