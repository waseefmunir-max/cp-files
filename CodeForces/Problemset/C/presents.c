#include <stdio.h>

int main()
{
    int n, j, max;
    scanf(" %d", &n);

    int p[n + 1];

    for (j = 0; j < n; j++)
    {
        scanf("%d", &p[j]);
    }
    p[j] = '\0';

    max = p[0];
    for (int i = 0; i < n; i++)
    {
        if (p[i] > max)
        {
            max = p[i];
        }
    }

    for (int k = 1; k <= max;)
    {
        for (int i = 0; i < n; i++)
        {
            if (k == p[i])
            {
                printf("%d ", i + 1);
                k++;
                break;
            }
        }
    }
    printf("\n");

    return 0;
}