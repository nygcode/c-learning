#include<stdio.h>

int main(){
    int x;
    int mask = 1;
    int digit;
    scanf("%d",&x);
    int t = x;
    while(t > 9){
        mask *= 10;
        t /= 10;
    }
    do{
        digit = x / mask;  
        printf("%d",digit);
        x %= mask;
        mask /= 10;
        if(mask > 0)
            printf(" ");
    }while(mask > 0);

    printf("\n");
    return 0;


}