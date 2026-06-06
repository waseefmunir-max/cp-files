#include <stdio.h>

int check_lucky(int n);

int main()
{
    int n;
    scanf(" %d", &n);

    if (check_lucky(n))
    {
        printf("YES\n");
    }
    else
    {
        if ((n % 4 == 0) || (n % 7 == 0) || (n % 44 == 0) || (n % 47 == 0) || (n % 74 == 0) || (n % 77 == 0) || (n % 444 == 0) || (n % 447 == 0) || (n % 474 == 0) || (n % 744 == 0) || (n % 747 == 0) || (n % 774 == 0) || (n % 777 == 0))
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

int check_lucky(int n)
{
    int digit, temp = n;
    while (n > 0)
    {
        digit = n % 10;
        if (digit != 4 && digit != 7)
        {
            return 0;
        }
        n /= 10;
    }
    return 1;
}
