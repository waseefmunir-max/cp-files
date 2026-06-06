#include <stdio.h>

int main(){

    int test_case;
    long long int a, b, result_1, result_2, result_3 = 0;

    scanf("%d", &test_case);

    for (int i = 0; i < test_case; i++)
    {
        scanf("%lld %lld", &a, &b);
        if (a > b && a % b != 0)
        {
            result_1 = (b - (a % b));
            printf("%lld\n", result_1);
        }
        else if (b > a)
        {
            result_2 = b - a;
            printf("%lld\n", result_2);
        }
        else if ((a > b && (a % b == 0)) || (a == b))
        {
            printf("%lld\n", result_3);
        }
        
        
        
    }
    

    return 0;
}