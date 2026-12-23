#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void Sortmark(int *c);
void Popmark(int *m);
int main(void)
{
    int mark[30];
    int i, cnt = 0;
    srand(time(NULL));
    printf("排序前:\n");
    for(i=0 ; i<30 ; i++)
    {
        mark[i] = rand()%101; //生成0到100的随机数
        printf("%5d", mark[i]);
        cnt++;
        if(cnt % 10 == 0)
        printf("\n");
    }
    Sortmark(mark);
    Popmark(mark);
    return 0;
}
//成绩排序函数定义开始(从大到小)
void Sortmark(int *c)
{
    int i, j, temp, cnt = 0;
    for(i=0 ; i<29 ; i++)
    {
        for(j=i+1 ; j<30 ; j++)
        {
            if(c[i] < c[j])
            {
                temp = c[j];
                c[j] = c[i];
                c[i] = temp;
            }
        }
    }
    printf("排序后:\n");
    for(i=0 ; i<30 ; i++)
    {
        printf("%5d", c[i]);
        cnt++;
        if(cnt % 10 == 0)
        printf("\n");
    }
}
//统计输出函数定义开始
void Popmark(int *m)
{
    int cnt1 = 0, i, cnt2 = 0;
    for(i=0 ; i<30 ; i++)
    {
        if(m[i] >= 90)
        cnt1++;
        if(m[i] < 60)
        cnt2++;
    }
    printf("优秀有%d人\n", cnt1);
    printf("不及格有%d人\n", cnt2);
}