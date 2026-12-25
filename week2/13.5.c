#include<stdio.h>

struct U0
{
    unsigned int leading : 3;
    unsigned int FLAG1 : 1;
    unsigned int FLAG2 : 1;
    int trailing : 27; 
};

void Prtbin(unsigned int number);

int main()
{
    struct U0 uu;
    uu.FLAG1 = 0;
    uu.FLAG2 = 1;
    uu.leading = 4;
    uu.trailing = 0;
    printf("sizeof(uu)=%lu\n",sizeof(uu));
    Prtbin(*(int*)&uu);

    return 0;
}

void Prtbin(unsigned int number)
{
    unsigned mask = 1u << 31;
    for( ;mask ; mask >>= 1 )
    {
        printf("%d",number & mask ? 1: 0);
    }
    printf("\n");
}
