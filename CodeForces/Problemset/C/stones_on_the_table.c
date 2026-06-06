#include <stdio.h>
#include <string.h>

int main()
{
    int n;

    scanf(" %d", &n);
    getchar();

    char str[n + 1];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    int neighbour_match_count = 0; // Number of stones that needs to be removed so that the neighbouring stones have different color

    for (int i = 0; i < strlen(str); i++)
    {
        if (str[i] == str[i + 1])
        {
            neighbour_match_count++;
        }
    }

    printf("%d\n", neighbour_match_count);

    return 0;
}