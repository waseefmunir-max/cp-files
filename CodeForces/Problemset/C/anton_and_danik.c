#include <stdio.h>
#define MAX_STR_LENGTH 100000

int main()
{

    int n, count_A = 0, count_D = 0;
    char letter[MAX_STR_LENGTH];
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf(" %c", &letter[i]);
        if (letter[i] == 'A')
        {
            count_A++;
        }
        else
        {
            count_D++;
        }
    }

    if (count_A > count_D)
    {
        printf("Anton\n");
    }
    else if (count_D > count_A)
    {
        printf("Danik\n");
    }
    else
    {
        printf("Friendship\n");
    }

    return 0;
}