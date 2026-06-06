#include <stdio.h>

int main(void)
{
    int t, x, y;

    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf(" %d", &x);
        y = x;
        printf("%d\n", x);
    }
    

    return 0;
}