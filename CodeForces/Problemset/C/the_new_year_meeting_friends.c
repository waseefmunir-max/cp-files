#include <stdio.h>

int main(){

    int x1, x2, x3;

    scanf("%d %d %d", &x1, &x2, &x3);

    if (x1 >= x2 && x1 <= x3)
    {
        printf("%d\n", (x1 - x2) + (x3 - x1)); // Subtracting x1 from x2 to get a positive value of the distance
    }
    else if (x1 >= x3 && x1 <= x2)
    {
        printf("%d\n", (x1 - x3) + (x2 - x1));
    }

    else if (x2 >= x3 && x2 <= x1)
    {
        printf("%d\n", (x2 - x3) + (x1 - x2));
    }
    else if (x2 >= x1 && x2 <= x3)
    {
        printf("%d\n", (x2 - x1) + (x3 - x2));
    }
    
    else if (x3 >= x2 && x3 <= x1)
    {
        printf("%d\n", (x3 - x2) + (x1 - x3));
    }
    else if (x3 >= x1 && x3 <= x2)
    {
        printf("%d\n", (x3 - x1) + (x2 - x3));
    }

    return 0;
}