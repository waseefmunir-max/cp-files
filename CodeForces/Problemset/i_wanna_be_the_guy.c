#include <stdio.h>
#define SIZE 101

int main(void)
{
    int n, p, q, r;
    int level[SIZE] = {0};

    scanf("%d", &n);

    scanf(" %d", &p);
    for (int i = 0; i < p; i++)
    {
        scanf(" %d", &r);
        level[r] = 1;
    }

    scanf(" %d", &q);
    for (int i = 0; i < q; i++)
    {
        scanf(" %d", &r);
        level[r] = 1;
    }

    for (int i = 1; i <= n; i++)
    {
        if (level[i] == 0)
        {
            printf("Oh, my keyboard!\n");
            return 0;
        }
    }

    printf("I become the guy.\n");

    return 0;
}