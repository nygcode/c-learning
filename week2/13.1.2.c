#include<stdio.h>

int main()
{
    FILE *fp = fopen("12.in","r+");
    if (fp)
    {
        int num;
        fscanf(fp, "%d", &num);
        printf("%d\n", num);
        fclose(fp);
    }
    else printf("文件无法打开\n");

    return 0;
}