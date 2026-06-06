#include <stdio.h>

int min_capacity(int n);

int main()
{
    int n;

    scanf(" %d", &n);

    printf("%d\n", min_capacity(n));

    return 0;
}

int min_capacity(int n)
{
    int sum = 0, p_in, p_out, max = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &p_out, &p_in);
        sum = sum - p_out + p_in;
        if (sum > max)
        {
            max = sum;
        }
    }
    return max;
}