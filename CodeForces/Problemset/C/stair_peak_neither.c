#include <stdio.h>

int main(){

    int test_case, a, b, c;

    scanf("%d", &test_case);

    for (int i = 0; i < test_case; i++)
    {
        scanf("%d %d %d", &a, &b, &c);
        if (a < b && b < c && a < c)
        {
            printf("STAIR\n");
        }
        else if (a < b && b > c)
        {
            printf("PEAK\n");
        }
        else
        {
            printf("NONE\n");
        }
        
    }

    return 0;
}