#include<stdio.h>
#include<string.h>

enum color{ red, yellow, blue};

int main()
{
    char a[20];
    scanf("%s",a);
    int Inv = 1;

    enum color c = red;
    if(strcmp(a,"red") == 0)            c = red;
    else if(strcmp(a,"yellow") == 0)    c = yellow;
    else if(strcmp(a,"blue") == 0)      c = blue;
    else Inv = 0;

    if(Inv == 1)
    {
        printf("%d\n", c);
    }
    else printf("Invalid\n");

    return 0;
}
