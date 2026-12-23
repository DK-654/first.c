#include <stdio.h>
#include <math.h>
int  main(void)
{
    float a[20];
    int i;
    float c, d;
    float m[20];
    printf("请输入10个数:");
    for(i=0 ; i<10 ; i++)
    {
        scanf("%f", &a[i]);
        getchar();
    }
    c = a[0] + a[1] + a[2] + a[3] + a[4] + a[5] + a[6] + a[7] + a[8] + a[9];
    d = c / 10;
    for(i = 0 ; i<10 ; i++)
    {
        m[i] = fabs(d - a[i]);
    }
    int ini = 0;
    for(i=1 ; i<10 ; i++)
    {
         if(m[i] < m[ini])
        {
            m[i] = m[i+1];
            ini = i;//最终将找到目标元素的下标
        }
    }
    printf("绝对值最小的数组元素为%f\n", a[ini]);
    return 0;
}