#include <stdio.h>

int main(void)
{
    char *p = "abc";
    char  s[] = "abc";

    printf("1 纸条 p 自己住哪 : %p\n", (void *)&p);
    printf("2 纸条上写的数字   : %p\n", (void *)p);
    printf("3 顺着数字看到的字 : %c\n", *p);
    printf("4 格子 s 自己住哪  : %p\n", (void *)s);
    printf("5 格子里的第一个字 : %c\n", s[0]);
    return 0;
}
