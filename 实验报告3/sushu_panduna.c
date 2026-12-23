//遍历1到100之间的整数传递给函数，通过检测返回值是1还是0来控制输出，1则输出
#include <stdio.h>
int isprime(int n);
int main(void)
{
    int i, a, cnt;
    cnt = 0;
    for(i=1 ; i<=100 ; i++)
    {
        a = i;
        a =  isprime(i);
        if(a == 1)
        {
            printf("%5d", i);
            cnt ++;
            if(cnt %5 == 0)
            printf("\n");
        }
        else
        continue;
    }
    return 0;
}
//函数定义开始
int isprime(int n)
{
    int i, b, r;
    r = 1;
    if(n  == 1)
    return 0;
    else
    {
        for(i=2 ; i<n ; i++)
        {
            b = n % i;
            if(b == 0)
            {
                r = 0;
                break;
            }
        } 
    }
    if(r != 0)
    r = 1;
    return r;
}