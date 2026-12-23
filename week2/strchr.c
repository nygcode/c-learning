#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
{
    char s[] = "Hello";
    char *p = strchr(s,'l');
    char c = *p;
    *p = '\0';
    char *t = (char*)malloc(strlen(s)+1);
    strcpy(t,s);
    *p = c;
    printf("s是%s\nt是%s\n*p是%p\np是%s\nc是%c\n",s,t,p,p,c);
    free(t);

    return 0;
}