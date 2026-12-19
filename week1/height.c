#include<stdio.h>

int main()
{
    double foot = 0;
    double inch = 0;

    printf("请输入身高的尺数和寸数：\n");
    scanf("%lf %lf", &foot, &inch);
    printf("这个人的身高是%f米\n", ( foot + inch / 12 ) * 0.3048);

    return 0;
}