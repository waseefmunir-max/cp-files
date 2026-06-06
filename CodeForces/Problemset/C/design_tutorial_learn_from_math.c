#include <stdio.h>

int main(){

    long long int n, x, y, first_number, last_number;

    scanf("%lld", &n);

    if ((n % 2 == 0))
    {
        first_number = n - 8;
        last_number = n - first_number;
        printf("%lld %lld\n", first_number, last_number);
    }
    else if ((n % 2 != 0))
    {
        first_number = n - 9;
        last_number = n - first_number;
        printf("%lld %lld\n", first_number, last_number);
    }
    

    return 0;
}