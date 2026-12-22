#include<stdio.h>

void Month(int n,char **pm);

int main()
{
    int month;
    char *name = NULL;//字符类型的指针 指向0

    scanf("%d", &month);
    Month(month, &name);   //传入name的地址，在子函数中修改name
    printf("%d月的英文是%s\n", month, name);
    return 0;
}

void Month(int n,char **pm)
{
    char *a[]={"January","February","March","April","May","June"
            ,"July","August","September","October","November","December"};
    *pm = a[n-1];
}