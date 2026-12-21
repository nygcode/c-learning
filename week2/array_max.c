#include<stdio.h>

int main()
{
    int number[100];
    int x = 0;
    int cnt = 0;
    double sum = 0;
    int i;

    while(1)
    {
        scanf("%d", &x);
        if(x == -1)
        break;
        number[cnt] = x;
        cnt++;
        sum += x;
    }

    double average;

    if(cnt > 0)
    {
        average = sum / cnt;
        printf("%.2f\n", average);

    }
    
    int first = 1;
    for(i = 0; i < cnt ; i++)
    {
        if(number[i] > average)
        {
            if(!first) printf(" ");
            printf("%d", number[i]);
            first = 0;
        }
    }
    printf("\n");

    return 0;
}