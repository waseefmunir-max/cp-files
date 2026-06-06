#include <stdio.h>

int main(){

    int t, n;

    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf("%d", &n);

        if (n % 3 == 0)
        {
            printf("0\n");
        }
        else if (n % 3 == 1)
        {
            printf("2\n"); // 2 more candies needs to be bought to make the candie's number divisable by 3
        }
        else
        {
            printf("1\n");
        }
        
    }
    return 0;
}