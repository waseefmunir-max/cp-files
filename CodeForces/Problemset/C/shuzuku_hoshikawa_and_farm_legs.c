#include <stdio.h>

int main()
{

    int t, n, count;

    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf("%d", &n);
        if (n % 2 != 0)
        {
            printf("0\n");
        }
        else
        {
            count = (n / 4) + 1;
            printf("%d\n", count);
        }
    }

    return 0;
}