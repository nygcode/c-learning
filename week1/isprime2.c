#include<stdio.h>

int main(){
    int isprime;
    int x = 2;
    int i;
    int cnt = 0;

    while(cnt < 50){
        isprime = 1;
        for(i = 2;i * i <= x; i++){
            if(x % i == 0){
                isprime = 0;
                break;
            }
        }
        if(isprime){
            printf("%d ",x);
            cnt++;
        }
        x++;
    }
    printf("\n");

    return 0;
}