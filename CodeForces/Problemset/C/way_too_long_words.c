#include <stdio.h>
#include <string.h>
#define MAX_STR_LENGTH __INT16_MAX__

int main()
{

    char str[MAX_STR_LENGTH];

    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        // scanf("%s", &str); // Don't use '&' for strings
        scanf("%s", str);
        int str_length = strlen(str);

        if (str_length <= 10)
        {
            printf("%s\n", str);
        }
        else
        {
            printf("%c%d%c\n", str[0], (str_length - 2), str[str_length - 1]);
        }
    }

    return 0;
}