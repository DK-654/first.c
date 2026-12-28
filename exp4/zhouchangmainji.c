#include <stdio.h>
#define PI 3.14
double area(double r, double *girth);
int main(void)
{
    double a, r, g;
    double *pg;
    pg = &g;
    printf("请输入圆的半径：");
    scanf("%lf", &r);
    a = area(r, pg);
    printf("周长为%lf\n", g);
    printf("面积为%lf", a);
}
//函数定义开始
double area(double r, double *girth)
{
    double a;
    *girth = 2 * PI * r;
    a = PI * r * r;
    return a;
}