#include <stdio.h>

int main()
{

    long long int n;
    int k;

    scanf("%lld %d", &n, &k);

    for (int i = 0; i < k; i++)
    {
        if (n % 10 != 0)
        {
            n = n - 1;
        }
        else if (n % 10 == 0)
        {
            n = n / 10;
        }
        
    }
    
    printf("%d\n", n);

    return 0;
}