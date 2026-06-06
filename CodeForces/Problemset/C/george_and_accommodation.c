#include <stdio.h>

int main(){

    int n, p, q, n_avail = 0; // n_avail = number of rooms avaiable after checking

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &p, &q);

        if ((p == q) || (p - q == 1) || (q - p == 1))
        {
            n_avail;
        }
        else
        {
            n_avail++;
        }
        
    }
    printf("%d\n", n_avail);

    return 0;
}