#include <stdio.h>

int main(void)
{
    int n, m = 0, g_count = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        int temp = m;
        scanf("%d", &m);
        if (m != temp)
        {
            g_count++;
        }
    }

    printf("%d\n", g_count);

    return 0;
}