#include <stdio.h>

int main(){

    int t, hh, mm, remaining;

    scanf("%d", &t);

    for (int i = 0; i < t; i++)
    {
        scanf("%d %d", &hh, &mm);
        remaining = 1440 - (hh * 60 + mm);
        printf("%d\n", remaining);
    }
    
    return 0;
}