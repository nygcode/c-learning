#include<stdio.h>

int main()
{
    int isprime = 1;
    int a;
    scanf("%d", &a);
    int i;
    
    if(a < 2)
        isprime = 0;

    for(i = 2; i * i <= a; i++)
    {
        if(a % i ==0)
        {
            isprime = 0;
            break;
        }
    }

    if(isprime)
    {
        printf("素数\n");
    }
    else printf("不是素数\n");

    return 0;
}