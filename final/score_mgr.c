#include <stdio.h>
typedef struct {
    int id;
    char name[20];
    int score;
}Stu;
Stu stus[100];
int n=0;
void input(){
  printf("请输入学生id:\n");
  scanf("%d",&stus[n].id);
  printf("请输入学生姓名：\n");
  scanf("%s",stus[n].name);
  printf("请输入学生成绩：\n");
  scanf("%d",&stus[n].score);
  n++;
  printf("录入成功\n");
}
void save(){
    FILE *fp = fopen("stus.txt","w");
    if (fp == NULL){
        printf("打开文件失败\n");
        return;
    }
    for (int i=0;i<n;i++){
        fprintf(fp,"%d %s %d\n",stus[i].id,stus[i].name,stus[i].score);
    }
    fclose(fp);
    printf("保存成功\n");
}
void menu(){
    printf("========================\n");
    printf("欢迎使用学生成绩管理系统\n");
    printf("1. 录入\n");
    printf("2. 删除\n");
    printf("3. 修改\n");
    printf("4. 查询\n");
    printf("5. 保存\n");
    printf("0. 退出\n");
    printf("========================\n");
    printf("请输入你的选择: ");
}
int main(void){
   FILE *fp = fopen("stus.txt","r");
    if (fp != NULL){
    while (fscanf(fp, "%d %s %d", &stus[n].id, stus[n].name, &stus[n].score) == 3){
        n++;
    }
    fclose(fp);
    }

    int choice;
    while (1){
        menu();
        scanf("%d",&choice);
        switch (choice){
            case 1:
                printf("1. 录入\n");
                input();
                break;
            case 2:
                printf("2. 删除\n");
                break;
            case 3:
                printf("3. 修改\n");
                break;
            case 4:
                printf("4. 查询\n");
                break;
            case 5:
                printf("5. 保存\n");
                save();
                break;
            case 0:
                printf("0. 退出\n");
                return 0;
            default:
                printf("输入错误，请重新输入\n");
                break;
        }
    }
    return 0;
}