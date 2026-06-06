#include <stdio.h>
#include <math.h>

int main(){

    double n, m, a;

    scanf("%lf %lf %lf", &n, &m, &a);

    double stones_req_for_length = ceil(n / a);
    double stones_req_for_width = ceil(m / a);
    long long int total = (long long int) stones_req_for_length + stones_req_for_width;

    printf("%lld\n", total);

    return 0;
}
