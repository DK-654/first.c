#include <stdio.h>
#define N 10

int main(void)
{
    char ch[N];
    char buf[N + 1];
    FILE *fp;
    int i, n;
    printf("请输入10个字符：");
    for (i = 0; i < N; i++) {
        ch[i] = (char)getchar();   
    }
    fp = fopen("f1.txt", "w");
    if (fp == NULL) {
        printf("打开文件失败！\n");
        return 1;
    }

    for (i = 0; i < N; i++) {
        fputc(ch[i], fp);
    }
    fclose(fp);
    fp = fopen("f1.txt", "r");
    if (fp == NULL) {
        printf("打开文件失败！\n");
        return 1;
    }

    n = 0;
    while (n < N && (buf[n] = (char)fgetc(fp)) != EOF) {
        n++;
    }
    buf[n] = '\0';
    fclose(fp);
    printf("从文件中读出的内容为：%s\n", buf);

    return 0;
}