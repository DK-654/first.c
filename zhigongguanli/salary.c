#include <stdio.h>
#include <errno.h>
#define MAX 500
#define FILE_NAME "salary.txt"
typedef struct
{
    int id;             // 工号
    char name[50];      // 姓名
    double base;        // 基本工资
    double allowance;   // 津贴
    double tax;         // 扣税
    double salary;      // 实发工资
} Employee;
int input(int a, Employee *c);             //录入信息函数
void calculate(int a,Employee *c);         //计算工资函数
void sort(int a,Employee *c);              //工资排序函数
void find(int a,Employee *c);              //查询函数
void sta(int a,Employee *c);                //统计函数
void show(int a, Employee *c);             //显示函数
void sortbyid(int a, Employee *c);         //按工号排序
void modify(int a, Employee *c);           //修改函数
int saveFile(int a, Employee *c);          //保存文件函数
int menu(int a);                           //显示菜单函数
int loadFile(Employee *c);                 //读取文件函数 
 //【26至30行】在 main 前加一个函数，清掉输错后留在键盘缓冲区的字符（AI辅助）
 static void clearLine(void)
 {
     int ch;
     while ((ch = getchar()) != '\n' && ch != EOF) {}
 }
//主函数开始
int main(void)
{
    Employee emp[MAX];
    int cur = 0;        //实际员工人数
    int choice;
    int  planned;
    cur = loadFile(emp);
    if (cur < 0) return 1;  // 文件异常，停止操作以免覆盖旧数据
    calculate(cur, emp);
    while (1)
    {
        menu(cur);
        printf("请选择：");
        int status = scanf("%d", &choice);
        if (status == EOF) break;
            clearLine();
        if (status != 1 || choice < 0 || choice > 6)
            {
                printf("请输入0到6之间的数字。\n");
                continue;
            }  
        if (choice == 0) break;
        if (cur == 0 && choice != 1) { printf("暂无数据，请先选择1录入职工。\n"); continue; }
        switch (choice)
        {
            case 1:
                //限制人数，接收实际人数。失败时不再使用未录完的数组。
                printf("请输入员工总数：");
                if (scanf("%d", &planned) != 1 || planned < 1 || planned > MAX)
                {
                    clearLine();
                    printf("人数必须在1到500之间。\n");
                    break;
                }
                clearline();
                cur = input(planned, emp);
                if (cur < 0) return 1;
                calculate(cur, emp);
                break;

            case 2:
                sortbyid(cur, emp);
                show(cur, emp);
                break;

            case 3:
                sort(cur, emp);
                show(cur, emp);
                break;

            case 4:
                modify(cur, emp);
                break;

            case 5:
                find(cur, emp);
                break;

            case 6:
                sta(cur, emp);
                break;
        }
    }
    return 0;
}
//录入信息函数定义开始
int input(int a, Employee *c)
{
    int i;
    char j;
    int count = 0;
    printf("工号    姓名    基本工资    津贴\n");
    for(i=0 ; i<a ; i++)
    {
        // 【106到128行】读错后重输当前员工，避免结束程序。重复工号也在这里拦住。（AI辅助）
        while (1)
        {
            Employee e = {0};
            int n = scanf("%d %49s %lf %lf", &e.id, e.name,
                        &e.base, &e.allowance);
            if (n == EOF) return -1;
            clearLine();
            if (n != 4)
            {
                printf("格式错误，请重新输入这名员工的四项信息。\n");
                continue;
            }
            int k;
            for (k = 0; k < i; k++)
                if (c[k].id == e.id) break;
            if (k < i)
            {
                printf("工号重复，请重新输入这名员工的四项信息。\n");
                continue;
            }
            c[i] = e;
            break;
        }
        count++;
        printf("\n");
        if(i == a-1)
        break;
        do
        {
            printf("是否录入下一位员工信息(Y/N):");
            if (scanf(" %c", &j) != 1) return -1;
            clearline();
            switch(j)
            {
                case 'Y':
                case 'y':
                    break;
                case 'N':
                case 'n':
                    break;
                default:
                    printf("输入无效,请输入Y或N!\n");
                    break;
            }
        } while(j != 'Y' && j != 'y' && j != 'N' && j != 'n');
        if (j == 'N' || j == 'n') break;
    }
    if (!saveFile(count, c)) return -1;                           
    printf("信息保存成功！\n");
    return count;
}
//计算工资函数定义开始
void calculate(int a, Employee *c)
{
    int i;
    double sum;

    for(i = 0; i < a; i++)
    {
        sum = c[i].base + c[i].allowance;

        if(sum < 3000)
        {
            c[i].tax = 0;
        }
        else if(sum <= 4000)
        {
            c[i].tax = (sum - 3000) * 0.05;
        }
        else
        {
            c[i].tax = (sum - 3000) * 0.05
                     + (sum - 4000) * 0.1;
        }

        c[i].salary = sum - c[i].tax;
    }
}
//排序函数定义开始
void sort(int a,Employee *c)
{
    int i , j;
    Employee temp;
    for(i=0 ; i<a-1 ; i++)
    {
        for(j=i+1 ; j<a ; j++)
        {
            if(c[i].salary < c[j].salary)
            {
                temp = c[j];
                c[j] = c[i];
                c[i] = temp;
            }
        }
    }
}
//显示工资函数定义开始
void show(int a, Employee *c)
{
    int i;

    printf("工号\t姓名\t基本工资\t津贴\t扣税\t实发工资\n");

    for(i = 0; i < a; i++)
    {
        printf("%d\t%s\t%.2f\t%.2f\t%.2f\t%.2f\n",c[i].id,c[i].name,
               c[i].base,
               c[i].allowance,
               c[i].tax,
               c[i].salary);
    }
}
//按工号排序函数定义开始
void sortbyid(int a,Employee *c)
{
    int i , j;
    Employee temp;
    for(i=0 ; i<a-1 ; i++)
    {
        for(j=i+1 ; j<a ; j++)
        {
            if(c[i].id > c[j].id)
            {
                temp = c[j];
                c[j] = c[i];
                c[i] = temp;
            }
        }
    }
}
//查询函数定义开始
void find(int a, Employee *c)
{
    int i;
    int number;

    printf("请输入要查询的工号：");
    if (scanf("%d", &number) != 1)
    {
        clearLine();
        printf("工号输入错误。\n");
        return;
    }

    for(i = 0; i < a; i++)
    {
        if(c[i].id == number)
        {
            printf("工号：%d\n", c[i].id);
            printf("姓名：%s\n", c[i].name);
            printf("基本工资：%.2f\n", c[i].base);
            printf("津贴：%.2f\n", c[i].allowance);
            printf("扣税：%.2f\n", c[i].tax);
            printf("实发工资：%.2f\n", c[i].salary);
            return;
        }
    }
    printf("未查询到该员工信息\n");
}
//修改函数定义开始
void modify(int a, Employee *c)
{
    int i;
    int number;

    printf("请输入需要修改的工号：");
    if (scanf("%d", &number) != 1)
    {
        clearLine();
        printf("工号输入错误。\n");
        return;
    }

    for(i = 0; i < a; i++)
    {
        if(c[i].id == number)
        {
            printf("姓名：%s\n", c[i].name);

            printf("原基本工资：%.2f\n", c[i].base);
            printf("原津贴：%.2f\n", c[i].allowance);

            printf("请输入新的基本工资：");
            Employee old = c[i];//在修改之前先把当前员工的完整记录备份一份，防止失败时数据丢失
            if (scanf("%lf", &c[i].base) != 1)
            {
                clearLine();
                return;
            }

            printf("请输入新的津贴：");
            if (scanf("%lf", &c[i].allowance) != 1)
            {
                clearLine();
                c[i] = old;
                return;
            }

            calculate(1, &c[i]);

            if(saveFile(a, c))
                printf("修改成功！\n");
            else
                c[i] = old;

            return;
        }
    }
    printf("未找到该员工！\n");
}
//保存文件函数定义开始
int saveFile(int a, Employee *c)
{
    int i;
    FILE *fp;

    fp = fopen(FILE_NAME, "w");

    if(fp == NULL)
    {
        printf("文件打开失败！\n");
        return 0;
    }

    for(i = 0; i < a; i++)
    {
        if(fprintf(fp, "%d %s %.2f %.2f\n",
                   c[i].id,
                   c[i].name,
                   c[i].base,
                   c[i].allowance) < 0)
        {
            printf("文件写入失败！\n");
            fclose(fp);
            return 0;
        }
    }

    if(fclose(fp) != 0)
    {
        printf("文件保存失败！\n");
        return 0;
    }

    return 1;
}
//菜单显示函数定义开始
int menu(int a)
{
    (void)a;
    printf("\t**********职工工资管理系统**********\n");
    printf("1.建立职工工资表\n");
    printf("2.职工扣税和实发工资\n");
    printf("3.实发工资从高到低排序\n");
    printf("4.修改职工工资信息\n");
    printf("5.查询职工工资信息\n");
    printf("6.工资统计分析\n");
    printf("0.退出系统\n");
    printf("提示：请输入数字序号选择对应的操作！\n");
    return 0;
}
void sta(int a, Employee *c)
{
    int i, cnt1 = 0, cnt2 = 0, cnt3 = 0;
    double cnts1, cnts2, cnts3;
    if (a == 0) return;
    for(i=0 ; i<a ; i++)
    {
        if(c[i].salary < 3000)
        {
            cnt1++;
        }
        else if(c[i].salary <4000 && c[i].salary >=3000)
        {
            cnt2++;
        }
        else if(c[i].salary >= 4000)
        {
            cnt3++;
        }
    }
    cnts1 = cnt1 * 100.0 / a;
    cnts2 = cnt2 * 100.0 / a;
    cnts3 = cnt3 * 100.0 / a;
    printf("实发工资不足3000元的人数为%d,占比为%.2f%%\n", cnt1, cnts1);
    printf("实发工资3000元至不足4000元的人数为%d, 占比为%.2f%%\n", cnt2, cnts2);
    printf("实发工资4000元及以上的人数为%d,占比为%.2f%%\n", cnt3, cnts3);
    return;
}
//读取文件函数
int loadFile(Employee *c)
{
    FILE *fp;
    int i = 0, k;

    fp = fopen(FILE_NAME, "r");

    if(fp == NULL)
    {
// 【404到407行】只有文件不存在时按零人处理，其他错误交给第33行。（AI辅助）
        if (errno == ENOENT) return 0;
        perror(FILE_NAME);
        return -1;
    }

 //逐行检查，发现坏行或超出容量就停止，禁止拿部分数据覆盖原文件。（AI辅助）
    char line[512], extra;
    while (fgets(line, sizeof line, fp))
    {
        int len = 0;
        while (line[len] != '\0' && line[len] != '\n') len++;
        if (i >= MAX || (line[len] != '\n' && !feof(fp)) ||
            sscanf(line, "%d %49s %lf %lf %c", &c[i].id, c[i].name,
                &c[i].base, &c[i].allowance, &extra) != 4)
        {
            printf("工资表第%d行格式错误或人数超限，已停止读取。\n", i + 1);
            fclose(fp);
            return -1;
        }
        // 旧文件也可能已有重复工号。指出行号并停止，保留原文件。(AI)
        for ( k = 0; k < i; k++)
        {
            if (c[k].id == c[i].id)
            {
                printf("工资表第%d行和第%d行的工号%d重复，请检查文件。\n",
                       k + 1, i + 1, c[i].id);
                fclose(fp);
                return -1;
            }
        }
        i++;
    }
    if (ferror(fp))
    {
        printf("工资表读取失败。\n");
        fclose(fp);
        return -1;
    }

    fclose(fp);

    return i;
}


