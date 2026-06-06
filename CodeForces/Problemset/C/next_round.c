#include <stdio.h>

int main()
{

    int n, k, count = 0;

    scanf(" %d %d", &n, &k);

    int score[n];

    for (int i = 0; i < n; i++)
    {
        scanf(" %d", &score[i]);
    }

    k = score[k - 1]; // writing k - 1 because of 0 based indexing

    for (int i = 0; i < n; i++)
    {
        if (score[i] >= k && score[i] > 0)
        {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}