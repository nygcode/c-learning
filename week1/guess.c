#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int main(){
    srand(time(0));
    int a = 0;
    int number = rand()%100 + 1;
    int count = 0;

    do{
        printf("请猜一个数：");
        scanf("%d", &a);
        count++;
        if(a > number)
            printf("你猜的数大了\n");
        if(a < number)
            printf("你猜的数小了\n");
    }while(a != number);
    printf("恭喜你，用了%d次就猜中了结果\n",count);

    return 0;

}