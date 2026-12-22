#include<stdio.h>

void minmax(int a[],double length, int *min, int *max);

int main()
{
    int a[]={1,5,8,8,6,4,5,75,4,1,55,99};
    int min = 0;
    int max = 0;
    minmax(a,sizeof(a)/sizeof(a[0]),&min,&max);
    printf("min=%d max=%d\n", min, max);
    return 0;
}

void minmax(int a[],double length, int *min, int *max)
{
    *min = *max = a[0];
    int i;
    for(i = 1; i <length; i++ )
    {
        if(a[i] < *min) *min = a[i];
        if(a[i] > *max) *max = a[i];
    }
}