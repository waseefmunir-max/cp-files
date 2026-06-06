#include <stdio.h>

int main(){

    long long int n, dollar_1, dollar_5, dollar_10, dollar_20, dollar_100;

    scanf("%lld", &n);

    dollar_100 = n / 100;
    n = n % 100;

    dollar_20 = n / 20;
    n = n % 20;

    dollar_10 = n / 10;
    n = n % 10;

    dollar_5 = n / 5;
    n = n % 5;

    dollar_1 = n;
    
    printf("%lld\n", dollar_100 + dollar_20 + dollar_10 + dollar_5 + dollar_1);


    return 0;
}