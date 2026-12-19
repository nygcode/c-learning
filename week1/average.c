#include<stdio.h>

int main()
{
    int count = 0;
    int sum = 0;
    int number = 0;

    while (1)
    { 
        scanf("%d", &number);
        if(number == -1){
            break;
        }
        count ++;
        sum+=number;
    }
    printf("输入数据的平均数是%.2lf",1.0*sum/count);
    
    return 0;
    
}