#include <stdio.h>

int main()
{

    int n, m, count = 0, min;

    scanf("%d %d", &n, &m);

    if (n < m)
    {
        min = n;
    }
    else if (m < n)
    {
        min = m;
    }
    else
    {
        min = m;
    }

    for (int i = 0; i <= min; i++)
    {
        for (int j = 0; j <= min; j++)
        {
            if ((i * i + j == n) && (i + j * j == m))
            {
                count++;
            }
        }
    }

    printf("%d\n", count);

    return 0;
}