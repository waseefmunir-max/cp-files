#include <stdio.h>

int main(){

    int t, a, b, c, d, e, f;

    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf("%1d%1d%1d%1d%1d%1d", &a, &b, &c, &d, &e, &f);

        if ((a + b + c) == ( d + e + f))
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