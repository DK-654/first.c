#include <stdio.h>
#define COURSE 3
#define N 4   //学生人数，可自行修改
struct Student 
{
    char id[20];          
    char name[20];      
    float score[COURSE]; 
};
int main(void)
{
    struct Student stu[N];
    int i, j;
    for (i = 0; i < N; i++) {
        printf("请输入第%d名学生的学号、姓名和3门课成绩：\n", i + 1);
        scanf("%s %s", stu[i].id, stu[i].name);

        for (j = 0; j < COURSE; j++) {
            scanf("%f", &stu[i].score[j]);
        }
    }

    //输出每名学生的信息，每人一行
    printf("\n学号\t姓名\t成绩1\t成绩2\t成绩3\n");
    for (i = 0; i < N; i++) {
        printf("%s\t%s\t%.1f\t%.1f\t%.1f\n",
               stu[i].id, stu[i].name,
               stu[i].score[0], stu[i].score[1], stu[i].score[2]);
    }

    return 0;
}