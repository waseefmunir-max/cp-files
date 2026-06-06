#include <stdio.h>
#include <math.h>

int main(void)
{
    int a1, b1, a2, b2, t;

    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf("%d %d", &a1, &b1);
        scanf("%d %d", &a2, &b2);

        if ((a1 == a2 && b1 + b2 == a1)
         || (a1 == b2 && b1 + a2 == a1)
         || (b1 == a2 && a1 + b2 == b1)
         || (b1 == b2 && a1 + a2 == b1))
        {
            printf("Yes\n");
        }
        else
        {
            printf("No\n");
        }
    }

    return 0;
}