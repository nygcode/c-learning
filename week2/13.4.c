#include<stdio.h>

int main()
{
    int x;
    x = 0xbbbbbbbb;
    unsigned mask = 1u << 31;
    for(;mask;mask >>=1)
    {
        printf("%d", x & mask ?1 : 0);
    }
    printf("\n");

    return 0;
}