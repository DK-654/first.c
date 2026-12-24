#include <stdio.h>
int main(void)
{
    int c[10][10]={{1}};
    int i, j;
    for(i=0 ; i<6 ; i++)
    {
        for(j=0 ; j<6 ; j++)
        {
            if(j==0)
            {
                c[i+1][j] = 1;
            }
            else
            c[i+1][j] = c[i][j-1] + c[i][j]; 
        }
    }
    for(i=0 ; i<6 ; i++)
    {
        for(j=0 ; j<6 ; j++)
        {
            if(c[i][j] == 0)
            {
                printf("\n");
                break;
            }
            else
            printf("%5d", c[i][j]);  
        }
    }
    return 0;
}