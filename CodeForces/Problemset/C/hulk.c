#include <stdio.h>

int main(void)
{
    int n;

    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            printf("I love ");
        }
        if (i % 2 != 0)
        {
            printf("I hate ");
        }
        if (i != n)
        {
            printf("that ");
        }
        if (i == n)
        {
            printf("it");
        }
    }

    return 0;
}