#include <stdio.h>

int main(){

    int test_case, x;
    
    scanf("%d", &test_case);

    for (int i = 0; i < test_case; i++)
    {
        scanf("%d", &x);

        int min_digit = 9, remainder;
        
        for (; x > 0; x = x / 10)
        {
            remainder = x % 10;
            
            if (remainder < min_digit)
            {
                min_digit = remainder;
            }
        }
        printf("%d\n", min_digit);        
    }


    return 0;
}