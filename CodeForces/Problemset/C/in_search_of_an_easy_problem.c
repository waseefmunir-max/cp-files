#include <stdio.h>
#include <stdbool.h>

int main(){

    int n, opinion, sum = 0;

    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &opinion);
        sum = sum + opinion;
    }
    
    if (sum >= 1)
    {
        printf("HARD\n");
    }
    else if (sum == 0)
    {
        printf("EASY\n");
    }
    
    return 0;
}