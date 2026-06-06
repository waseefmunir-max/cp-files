#include <stdio.h>

int main() {
    int d1, d2, d3, way = 0;
    scanf("%d %d %d", &d1, &d2, &d3);
    
    if (d3 > d1 + d2)
    {
        way = 2 * (d1 + d2);
        printf("%d\n", way);
    }
    else if (d2 > d1 + d3)
    {
        way = 2 * (d1 + d3);
        printf("%d\n", way);
    }
    else if (d1 > d2 + d3)
    {
        way = 2 * (d2 + d3);
        printf("%d\n", way);
    }
    else
    {
        way = d1 + d2 + d3;
        printf("%d\n", way);
    }

    return 0;
}