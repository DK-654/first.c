/*反复用余数来替换ab，直到余数为0，此时除数为最大公约数*/
#include <stdio.h>
#include <stdlib.h>
int GetMin(int a, int b);
int gcd(int a, int b);
int main(void)
{
    int a, b, g, l;
    scanf("%d %d",&a, &b);
    g = gcd(a, b);//利用自己定义的函数直接求最大公约数
    l = (float)(a * b)/g;
    printf("gcd=%d\n",g);
    printf("lcm=%d", l);
    return 0;
}
//函数定义开始
int GetMin(int a, int b )
{
    int m;
    if(a<b)
    m = a;
    else
    m = b;
    return m;
}
int gcd(int a, int b)
{
    int m, m2, y;
    m = GetMin(a,b);//取ab中最小的数
    if(m == a)
    m2 = b;
    else
    m2 = a;//m2为ab中最大的数
    while(m != 0)
    {
        y = m2 % m;
        m2 = m;
        m = y;
    }
    return m2;
}