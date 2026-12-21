#include<stdio.h>

int main()
{
    const int MaxNumber = 100;
    int Pme[MaxNumber];
    int i;
    for(i = 0; i < MaxNumber; i++)
    {
        Pme[i] = 1;
    }
    Pme[1] = Pme[0] = 0;//0和1不是素数
    for(i = 2; i < MaxNumber; i++)
    {
        if(Pme[i])
        {
            int x;
            for(x = i; x * i <MaxNumber; x++)
            {
                Pme[x * i] = 0;
            }
        }
    }

    int first = 1;
    for(i = 2; i < MaxNumber; i++)
    {
        if(Pme[i])
        {
            if(!first){printf(" ");}
            printf("%d",i);
            first = 0;
        }
    }

    printf("\n");

    return 0;
}