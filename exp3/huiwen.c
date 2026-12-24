#include <stdio.h>
int check(char *c);
int main(void)
{
    char c[100];
    int i=0;
    printf("请输入一串字符：");
    while(i < 99)
    {
        scanf("%c", &c[i]);
        if(c[i] == '\n')
            break;
        i++;
    }
    c[i] = '\0';
    check(c);
    return 0;
}
//判断回文函数定义开始
int check(char *c)
{
    int i, a;
    int j =3;
    for(i=0 ; i<99 ; i++)//遍历数组，找到究竟有多少个字符
    {
        if(c[i] == '\0')
        break;
    }
    for(a=0 ; a < i/2 ; a++)
    {
        if(c[a] != c[i-1-a])
        break;
        else
        j = 2;
    }
    if(j == 2)
    {
        printf("是回文");
    }
    else
    printf("不是回文");
    return 0;
}