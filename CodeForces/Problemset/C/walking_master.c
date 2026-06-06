#include <stdio.h>

int main()
{

    long long int a, b, c, d, k, m, num_of_moves;
    int n;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%lld %lld %lld %lld", &a, &b, &c, &d);
        k = d - b;
        m = k + a - c;
        if (k < 0 || m < 0)
        {
            printf("-1\n");
        }
        else
        {
            num_of_moves = k + m;
            printf("%d\n", num_of_moves);
        }
    }

    return 0;
}