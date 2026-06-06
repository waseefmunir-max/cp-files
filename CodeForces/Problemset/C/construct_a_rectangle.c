#include <stdio.h>

int main(){

    int t;
    long long int a, b, c;

    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf("%lld %lld %lld", &a, &b, &c);


        if (
            (a == b && c % 2 == 0) ||
            (b == c && a % 2 == 0) ||
            (c == a && b % 2 == 0) ||
            (a + b == c) ||
            (b + c == a) ||
            (c + a == b) 
            )
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
        
    }

    return 0;
}