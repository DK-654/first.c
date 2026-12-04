#include <stdio.h>
int main(void)
{
int year;
printf("please input a year:");
scanf("%d", &year);
if(year % 4 != 0)
{
    printf("no");
}
else
{
    if(year % 100 != 0)
    {
        printf("yes,这是一个普通闰年");
    }
    else
    {
        printf("yes,这是一个世纪闰年");
    }
}
return 0;
}