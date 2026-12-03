#include <stdio.h>
#include <windows.h>
typedef struct {
    int id;
    char name[20];
    int score;
}Stu;
Stu stus[100];
int n=0;
void input(){
    while(1){
        if (n >= 100){
            printf("学生数量已达上限，无法再录入\n");
            return;
        }
        printf("请输入学生id:\n");
        scanf("%d",&stus[n].id);
        printf("请输入学生姓名：\n");
        scanf("%s",stus[n].name);
        printf("请输入学生成绩：\n");
        scanf("%d",&stus[n].score);
        n++;
        printf("录入成功\n");
        char c;
        printf("是否继续录入(y/n): ");
        scanf(" %c",&c);
        if (c == 'n' || c == 'N'){
            return;
        }
}}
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
void query(){
    while (1){
        printf("请输入要查询的学生id: ");
        int id;
        int found = 0;
        if (scanf("%d",&id) != 1){
            printf("请输入数字！\n");
            while (getchar() != '\n');
            continue;
        }   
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
            printf("学生id: %d 不存在\n",id);
        }
        char c;
        printf("是否继续查询(y/n): ");
        scanf(" %c",&c);
        if (c == 'n' || c == 'N'){
            return;
        }
    }
}
void del(){
    while (1){
        printf("请输入要删除的学生id: ");
        int id;
        int found = 0;
        if (scanf("%d",&id)!=1){
            printf("请输入数字！\n");
            while (getchar() != '\n');
            continue;
        }
        for (int i=0;i<n;i++){
            if (stus[i].id == id){
                printf("学生id: %d\n",stus[i].id);
                printf("学生姓名: %s\n",stus[i].name);
                printf("学生成绩: %d\n",stus[i].score);
                found = 1;
                printf("是否确认删除(y/n): ");
                char c;
                scanf(" %c",&c);
                if (c == 'y' || c == 'Y'){
                    for (int j=i;j<n-1;j++){
                        stus[j] = stus[j+1];
                    }
                    n--;
                    printf("删除成功\n");
                }
                break;
            }}
        if (found == 0){
            printf("学生id: %d 不存在\n",id);
            }
        char c;
        printf("是否继续删除(y/n): ");
        scanf(" %c",&c);
        if (c == 'n' || c == 'N'){
            return;
            }

        }
    }
    
void modify(){
    while (1){
        printf("请输入要修改的学生id: ");
        int id;
        int found = 0;
        if (scanf("%d",&id)!=1){
            printf("请输入数字！\n");
            while (getchar() != '\n');
            continue;
        }
        for (int i=0;i<n;i++){
            if (stus[i].id == id){
                printf("学生id: %d\n",stus[i].id);
                printf("学生姓名: %s\n",stus[i].name);
                printf("学生成绩: %d\n",stus[i].score);
                found = 1;
                printf("请输入要修改的内容(1.id 2.name 3.score): ");
                int j;
                scanf("%d",&j);
                switch (j){
                    case 1:
                        printf("请输入新的id: ");
                        scanf("%d",&stus[i].id);
                        break;
                    case 2:
                        printf("请输入新的name: ");
                        scanf("%s",stus[i].name);
                        break;
                    case 3:
                        printf("请输入新的score: ");
                        scanf("%d",&stus[i].score);
                        break;
                    default:
                        printf("输入错误\n");
                        break;
                }
                printf("修改成功\n");
                break;
        }}
        if (found == 0){
            printf("学生id: %d 不存在\n",id);
        }
        char c;
        printf("是否继续修改(y/n): ");
        scanf(" %c",&c);
        if (c == 'n' || c == 'N'){
            return;
        }
    
    
}}
int main(void){
   SetConsoleOutputCP(65001);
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
                del();
                break;
            case 3:
                printf("3. 修改\n");
                modify();
                break;
            case 4:
                printf("4. 查询\n");
                query();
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