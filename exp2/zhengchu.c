#include <stdio.h>
int main(void)
{
    int i, counter=0;
        for(i=1;i<=200;i++)
        {
            if(i %3 != 0||i % 5!= 0)//判断能否被三五同时整除
            {
                continue;
            }
            counter++;//打印1个数就记一次
            printf("%d", i);
            if(counter % 10 == 0)//每打印10个数换一行，不满10个数就打印空格
            {
                printf("\n");
            }
            else
            printf("\040");
        }
    return 0;

}