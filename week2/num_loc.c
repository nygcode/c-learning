#include<stdio.h>

int search(int key, int a[], int length);

int main()
{
    int x;
    int a[] = {2,4,6,8,10,1,3,5,7,9,11};
    int loc;
    int length;
    scanf("%d", &x);
    loc = search(x,a,sizeof(a)/sizeof(a[0]));
    printf("%d在a[%d]的位置上\n",x,loc);

    return 0;
}

int search(int key, int a[], int length)
{
    int i;
    int ret;
    for(i = 0; i < length; i++)
    {
        if(a[i] == key)
        {
            ret = i;
            break;
        }
        else ret = -1;
    }
    return ret;
}