#include <stdio.h>

int main()
{

    int n, h, a, temp;

    scanf(" %d %d", &n, &h);
    temp = n; // n will increase if a > h is true, so it won't be wise to use i < n
    for (int i = 0; i < temp; i++)
    {
        scanf(" %d", &a);
        if (a > h)
        {
            n++;
        }
    }

    printf("%d\n", n);

    return 0;
}