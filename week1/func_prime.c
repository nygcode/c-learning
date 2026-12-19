#include<stdio.h>

int isprime(int a)
{
    int ret = 1;
    int k;
    for(k = 2; k * k <= a; k++)
    {
        if(a % k == 0)
        {
            ret = 0;
            break;
        }
    }

    return ret;
}

int main(){
    int x;
    scanf("%d", &x);
    if(isprime(x))
    {
        printf("是素数\n");
    }
    else
        printf("不是素数\n");

    return 0;
}