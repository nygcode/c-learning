#include<stdio.h>

int mystrlen(char *c)
{
    int cnt = 0;
    while(c[cnt] != '\0')
    {
        cnt++;
    }

    return cnt;
}

int main()
{
    char c[] = {"Hello"};
    printf("strlen=%d\n",mystrlen(c));
    printf("sizeof=%ld\n",sizeof(c));

    return 0;
}