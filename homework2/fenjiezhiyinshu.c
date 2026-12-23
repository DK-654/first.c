//从小到大依次除以质数，能整除则记录，直到无法除以任何质数，将记录的质数依次相乘则得到结果,质数通过函数来找到
#include <stdio.h>
int Zhi(int a,int c[]);
int main(void)
{
    int a, b, i, n;
    printf("请输入一个正整数:");
    scanf("%d", &a);
    int c[10000];
    b = Zhi(a,c);//c传入数组的首地址，使函数内改写数组后main函数直接可以调用
    printf("%d=", a);
    //开始输出质因数
    for(i = 0; i < b; i++)
    {
        printf("%d", c[i]);
        if(i < b-1)
        printf("*");
    }    
    printf("\n");
    return 0;
}
//函数定义开始
int Zhi(int a,int c[])
{
    int  i, b, r;
    r = 0;
    i = 2;
    while(a > 1)
    {
        b = a % i;
        if(b == 0)
        {
            c[r] = i;//记录该质因数
            r++;
            a = a /i;
        }
        else
        {
            i++;
        }

    }
    return r;
}