#include <stdio.h>
#include <math.h>

int zero_count(int n);

int value_of_k(int n);

void finding_and_printing_terms(int n);

int main(void)
{
    int t, n;

    scanf(" %d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf(" %d", &n);
        finding_and_printing_terms(n);
    }

    return 0;
}

int zero_count(int n)
{
    int dig_count = 0;
    while (n > 10)
    {
        n /= 10;
        dig_count++;
    }
    return dig_count - 1;
}

int value_of_k(int n)
{
    int k = 0;
    int power = zero_count(n) - 1;
    int temp = n;
    int ten_multiplier = pow(10, power);

    for (int i = 0, multiple = 1; n > 0; i++, multiple *= 10)
    {
        k++;
        if ((n % 10 == 0) && (temp % ten_multiplier))
        {
            // printf("%d", n * multiple);
            break;
        }
        else
        {
            int digit = n % 10;
            if (digit == 0)
            {
                k--;
            }
            n /= 10;
        }
    }
    return k;
}

void finding_and_printing_terms(int n)
{
    printf("%d\n", value_of_k(n));
    int power = zero_count(n) - 1;
    int temp = n;
    int ten_multiplier = (int) pow(10, power);

    for (int i = 0, multiple = 1; n > 0; i++, multiple *= 10)
    {
        if ((n % 10 == 0) && (temp % ten_multiplier))
        {
            printf("%d", n * multiple);
            break;
        }
        else
        {
            int digit = n % 10;
            if (digit != 0)
            {
                printf("%d ", multiple * digit);
            }
            n /= 10;
        }
    }
    printf("\n");
}