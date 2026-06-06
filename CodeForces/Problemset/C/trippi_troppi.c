#include <stdio.h>
#define MAX_STR_LENGTH __INT16_MAX__

int main()
{

    char a[MAX_STR_LENGTH], b[MAX_STR_LENGTH], c[MAX_STR_LENGTH];
    int n;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf(" %s %s %s", a, b, c);
        printf("%c%c%c\n", a[0], b[0], c[0]);
    }

    return 0;
}