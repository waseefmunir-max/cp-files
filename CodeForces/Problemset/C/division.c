#include <stdio.h>

int main(){

    int t, rating;

    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf("%d", &rating);
        if (rating >= 1900)
        {
            printf("Division %d\n", 1);
        }
        else if (rating >= 1600 && rating <= 1899)
        {
            printf("Division %d\n", 2);
        }
        else if (rating >= 1400 && rating <= 1599)
        {
            printf("Division %d\n", 3);
        }
        else if (rating <= 1399)
        {
            printf("Division %d\n", 4);
        }    
    }
    
    return 0;
}