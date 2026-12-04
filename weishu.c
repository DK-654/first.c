#include <stdio.h>
int main(void)
{
    int a, check, counter;
    counter=1;//显示位数，初始为个位
    scanf("%d", &a);
    for(check=10;;check=check*10)//从个位开始检测，每循环一次进一位，无循环次数限制
    {   
        if(a/check == 0)
        break;//10以下的数直接输出1
        else
        {
            counter++;//位数＋1
            continue;
        }
    }   
    printf("%d", counter);
    return 0;
}