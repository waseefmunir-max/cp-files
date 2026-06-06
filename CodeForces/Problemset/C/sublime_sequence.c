#include <stdio.h>
#include <math.h>

int main(){

    int t, x, n, sum = 0;
    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf("%d %d", &x, &n);
        if (n % 2 == 0)
        {
            printf("%d\n", 0);
        }
        else
        {
            printf("%d\n", x);
        }
        
    }

    return 0;
}