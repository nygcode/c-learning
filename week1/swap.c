#include<stdio.h>

int main()
{
    int a = 6;
    int b = 5;
    int t = 0;

    printf("请输入a，b的值：");
    scanf("%d %d",&a ,&b);

    t = a;
    a = b;
    b = t;

    printf("交换后的a=%d，b=%d\n", a, b);
    
    return 0;
}