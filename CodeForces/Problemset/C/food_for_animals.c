#include <stdio.h>

int main()
{

    int t;
    long long int a, b, c, x, y, total_dog_food, total_cat_food;

    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf("%lld %lld %lld %lld %lld", &a, &b, &c, &x, &y);

        if (a >= x && b >= y)
        {
            printf("YES\n");
        }
        else if (a >= x && b < y)
        {
            if (b + c >= y)
            {
                printf("YES\n");
            }
            else
            {
                printf("NO\n");
            }
        }
        else if (b >= y && a < x)
        {
            if (a + c >= x)
            {
                printf("YES\n");
            }
            else
            {
                printf("NO\n");
            }
        }
        else if (a < x && b < y)
        {
            if (a + b + c >= x + y)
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