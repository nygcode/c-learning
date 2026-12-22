#include<stdio.h>
#include<string.h>

char *month(int n);

int main()
{
    int n;
    scanf("%d",&n);
    if(n < 1 || n > 12) printf("Invalid\n");
    else   
    printf("%d月的英文是%s\n",n,month(n));

    return 0;
}

char *month(int n)
{
    char *a[]={"January","February","March","April","May","June"
            ,"July","August","September","October","November","December"};
    
    return a[n-1];
}