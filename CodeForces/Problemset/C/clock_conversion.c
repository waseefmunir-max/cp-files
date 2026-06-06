#include <stdio.h>

int main(){

    int test_case, hh, mm;
    scanf("%d", &test_case);

    for (int i = 0; i < test_case; i++)
    {
        scanf("%d:%d", &hh, &mm);
        if (hh > 12)
        {
            hh = hh - 12;
            printf("%.2d:%.2d PM\n", hh, mm);
        }
        else if (hh == 0)
        {
            hh = hh + 12;
            printf("%.2d:%.2d AM\n", hh, mm);
        }
        else if (hh == 12)
        {
            printf("%.2d:%.2d PM\n", hh, mm);
        }
        else
        {
            printf("%.2d:%.2d AM\n", hh, mm);
        }
        
    } 

    return 0;
}