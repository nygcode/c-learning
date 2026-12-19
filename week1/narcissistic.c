#include<stdio.h>

int main(){
    int N;
    scanf("%d", &N);
    //N = 3 100-999
    int min = 1;
    int sum;
    int a = N-1;
    while(a > 0){
        min *= 10;
        a--;
    }
    int i;
    for(i = min; i < min * 10; i++){
        int t = i;
        sum = 0;
        do{
        int digit = t % 10;
        int s_sum = 1;
        t /= 10;
        int cnt;
        for(cnt = N; cnt > 0; cnt--){
            s_sum *= digit;
        }
        sum += s_sum;
        }while(t > 0);
        if(sum == i){
            printf("%d\n",i);
        }
    }
    return 0;
}