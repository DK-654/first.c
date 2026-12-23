#include <stdio.h>
int main(void)
{
    int y, x, i;
    y = 1;
    for(i=0;i<9;i++)
    {
        x = (y+1)*2;
        y = x;
    }
    printf("第一天摘了%d个桃子", x);
    return 0;
}