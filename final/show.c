#include <stdio.h>
#include <windows.h>
typedef struct 
{
    int id;
    char name[20];
    int score;
}Stu;
Stu stus[100];
int n=5;
void query(){
    while (1){
    printf("请输入要查询的学生id: ");
    int id;
    if(scanf("%d",&id) != 1){
        printf("请输入数字！\n");
        while (getchar() != '\n');
        continue;
    };
    int found = 0;
    for (int i=0;i<n;i++){
        if (stus[i].id == id){
            printf("学生id: %d\n",stus[i].id);
            printf("学生姓名: %s\n",stus[i].name);
            printf("学生成绩: %d\n",stus[i].score);
            found = 1;
            break;
        }
    }
    if (found == 0){
        printf("未找到学生id: %d\n",id);
    }
}
}
int main(){
    SetConsoleOutputCP(65001);
    stus[0] = (Stu){1, "zhangsan", 90};
    stus[1] = (Stu){2, "lisi", 80};
    stus[2] = (Stu){3, "wangwu", 70};
    stus[3] = (Stu){4, "zhaoliu", 60};
    stus[4] = (Stu){5, "qianqi", 50};
    query();
    return 0;
}