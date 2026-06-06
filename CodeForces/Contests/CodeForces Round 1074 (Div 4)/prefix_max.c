#include <stdio.h>

int main()
{

    int t, n, a, max = 0, max_poss_value;

    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        max = 0;
        scanf("%d", &n);
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a);
            if (a > max)
            {
                max = a;
            }
        }
        max_poss_value = max * n;
        printf("%d\n", max_poss_value);
    }

    return 0;
}