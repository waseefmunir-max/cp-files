#include <stdio.h>

int main(){

    int t;
    long long int a, b, n, count = 0;

    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf("%lld %lld %lld", &a, &b, &n);

        for (; (a <= n && b <= n); count++)
        {
            if (a < b)
            {
                a = a + b;
            }
            else 
            {
                b = b + a;
            }
        }

        printf("%lld\n", count);

        count = 0;
    }

    return 0;
}