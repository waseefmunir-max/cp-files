#include <stdio.h>

int main()
{

    int t;
    long long int r, b, d, max, min;

    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf("%lld %lld %lld", &r, &b, &d);
        if (r == 0 || b == 0)
        {
            printf("NO\n");
        }
        else if (r > b)
        {
            if (r - b <= d)
            {
                printf("YES\n");
            }
            else
            {
                printf("NO\n");
            }
        }
        else if (b > r)
        {
            if (b - r <= d)
            {
                printf("YES\n");
            }
            else
            {
                printf("NO\n");
            }
        }
        else if (b == r)
        {
            if (b - r <= d)
            {
                printf("YES\n");
            }
            else
            {
                printf("NO\n");
            }
        }
    }

    return 0;
}