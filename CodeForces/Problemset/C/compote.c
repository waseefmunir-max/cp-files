#include <stdio.h>

int main()
{

    int a, b, c, sum = 0;

    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);

    if ((2 * a <= b) && (4 * a <= c))
    {
        sum = a + 2 * a + 4 * a;
    }
    else
    {
        while (1)
        {
            a--;
            if ((2 * a <= b) && (4 * a <= c))
            {
                sum = a + 2 * a + 4 * a;
                break;
            }
            else if (a == 0)
            {
                printf("0\n");
                return 0; // early exit if no compotes can be made
            }
        }
    }

    printf("%d\n", sum);

    return 0;
}