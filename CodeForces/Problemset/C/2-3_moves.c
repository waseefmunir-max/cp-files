#include <stdio.h>

int main()
{

    int t, n;

    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf("%d", &n);
        
        if (n == 1)
        {
            printf("%d\n", 2);
        }
        else if (n % 3 == 1)
        {
            n = n + 2;
            n = n / 3;
            printf("%d\n", n);
        }
        else if (n % 3 == 2)
        {
            n = n + 1;
            n = n / 3;
            printf("%d\n", n);
        }
        else
        {
            n = n / 3;
            printf("%d\n", n);
        }
    }

    return 0;
}