#include <stdio.h>

int main(){

    int test_case;

    long long int n;

    scanf("%d", &test_case);

    for (int i = 0; i < test_case; i++)
    {
        scanf("%lld", &n);
        if ((n % 2) != 0)
        {
            printf("%d\n", ((n - 1) / 2));
        }
        else if ((n % 2) == 0)
        {
            printf("%d\n", ((n - 2) / 2));
        }
        
    }

    return 0;
}