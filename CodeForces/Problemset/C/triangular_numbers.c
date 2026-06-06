#include <stdio.h>

int main()
{

    int n, num = 0;

    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        num = (i * (i + 1)) / 2;
        if (num == n)
        {
            printf("YES\n");
            break;
        }
    }
    if (num != n)
    {
        printf("NO\n");
    }

    return 0;
}