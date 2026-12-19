#include <stdio.h>

int main()
{
    int m, n;
    scanf("%d %d", &m, &n);
    int i;
    int cnt = 0;
    int isprime;
    int j;
    int sum = 0;
    for (i = m; i <= n; i++)
    {
        if (i < 2)
            continue;
        isprime = 1;
        for (j = 2; j * j <= i; j++)
        {
            if (i % j == 0)
            {
                isprime = 0;
                break;
            }
        }
        if (isprime == 1)
        {
            cnt++;
            sum += i;
        }
    }
    printf("%d %d", cnt, sum);

    return 0;
}