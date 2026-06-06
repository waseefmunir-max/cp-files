#include <stdio.h>
#include <math.h>
 
int main(void){
 
    long long int n, sum = 0;
    scanf("%lld", &n);
 
    if (n % 2 == 0)
    {
        sum = n/2;
        printf("%lld\n", sum);
    }
    else
    {
        sum = - ((n + 1) / 2);
        printf("%lld\n", sum);
    }

    return 0;
}