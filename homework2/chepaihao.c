//通过多个循环来遍历四位数，直到找到满足条件的数
#include <stdio.h>
#include <math.h>
int main(void)
{
    int c0, c1, c2, c3;
    int i, a;
    for(c1=0; c0<10; c0++)
    {
        for(c1=0; c1<10; c1++)
        {
            if(c1 != c0)
            continue;
            for(c2=0; c2<10; c2++)
            {
                if(c2 == c1)
                continue;
                for(c3=0; c3<10; c3++)
                {
                    if(c2 != c3)
                    continue;
                    else
                    {
                        a = c0*1000 + c1*100 + c2*10 + c3;
                        int check = (int)sqrt(a);
                        if(check * check == a)
                        printf("车号为%d", a);


                    }
                    
                }
            }
            
        }
    }
    return 0;     
}