#include <stdio.h>

int main(){

    int t, a, b, c, d;

    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf("%d %d %d %d", &a, &b, &c, &d);
        
        if (a > b && a > c && a > d)
        {
            printf("%d\n", 0);
        }
        else if ((a > b && a > c && a < d) || (a > c && a > d && a < b) || (a > d && a > b && a < c))
        {
            printf("%d\n", 1);
        }
        else if ((a > b && a < c && a < d) || (a > c && a < d && a < b) || (a > d && a < b && a < c))
        {
            printf("%d\n", 2);
        }
        else if (a < b && a < c && a < d)
        {
            printf("%d\n", 3);
        }

    }
    

    return 0;
}