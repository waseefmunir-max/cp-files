#include <stdio.h>
#define LENGTH 7

int main(void)
{
    int t, a[LENGTH] = {0};

    scanf(" %d", &t);

    for (int j = 0; j < t; j++)
    {
        int sum = 0, max;
        for (int i = 0; i < LENGTH; i++) // Storing 7 numbers in an array
        {
            scanf(" %d", &a[i]);
        }
        int i = 0;
        max = a[i];
        for (; i < LENGTH; i++)
        {
            if (a[i] > max)
            {
                max = a[i];
            }
            sum += a[i];
        }
        
        int ult_sum = 2 * max - sum;

        printf("%d\n", ult_sum);
    }

    return 0;
}