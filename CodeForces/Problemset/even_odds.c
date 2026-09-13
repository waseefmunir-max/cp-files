#include <stdio.h>

int main()
{
    long long n, i, j, k;

    scanf("%lld %lld", &n, &k);
    long long temp = k;

    long long arr[n + 1];

    for (i = 0, j = 1; j <= n; i++, j += 2) // Storing odds
    {
        arr[i] = j;
    }
    arr[i] = '\0';

    for (k = i, j = 2; j <= n; k++, j += 2) // Storing evens
    {
        arr[k] = j;
    }
    arr[k] = '\0';

    printf("%lld\n", arr[temp - 1]);

    return 0;
}