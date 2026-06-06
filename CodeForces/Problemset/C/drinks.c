#include <stdio.h>

int main()
{

    int n, m, sum = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &m);
        sum += m;
    }
    //

    printf("%.12Lf\n", (long double)sum / n);

    return 0;
}