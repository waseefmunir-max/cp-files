#include <stdio.h>
#include <string.h>
#define LENGTH 101

int main()
{
    char num[LENGTH];

    fgets(num, sizeof(num), stdin);
    num[strcspn(num, "\n")] = '\0';

    int danger_count = 0;

    for (int i = 0; num[i] != '\0'; i++)
    {
        if (num[i] == num[i + 1])
        {
            danger_count++;
            if (danger_count >= 6)
            {
                printf("YES\n");
                return 0;
            }
        }
        if (num[i] != num[i + 1])
        {
            danger_count = 0;
        }
    }

    if (danger_count == 0)
    {
        printf("NO\n");
    }

    return 0;
}