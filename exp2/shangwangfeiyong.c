#include <stdio.h>
 int main(void)
 {
    float h,cash;
    printf("请输入上网时间:");
    scanf("%f", &h);
    if(h<10)
    {
        printf("上网费用一共30元");
    }
    else if(h<50)
    {
        cash=h*2.5;
        printf("上网费用一共%.2f元",cash);
    }
    else if(h<90)
    {
        cash=h*2;
        printf("上网费用一共%.2f元", cash);
    }
    else
    {
        printf("一共180元");//大于90小时全部都按180元收费
    }
    return 0;

 }
