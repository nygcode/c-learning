#include<stdio.h>

int main()
{
    int price = 0;
    
    printf("请输入金额:");
    scanf("%d", &price);

    int change = 100 - price;
    printf("应该找%d元钱\n", change);
    
    return 0;
}