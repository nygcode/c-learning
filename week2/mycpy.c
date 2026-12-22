#include<stdio.h>

char *mycpy(char *s1, char *s2)
{
    char *ret = s1;
    while(*s2)
    {
        *s1 = *s2;
        s1++;
        s2++;
    }
    *s1 = *s2;

    return ret;
}

int main()
{
    char s1[] = "abc";
    char s2[] = "def";
    printf("before:s1是%s\n",s1);
    printf("s2是%s\n",s2);
    printf("after s1是%s\n",mycpy(s1,s2));

    return 0;
}