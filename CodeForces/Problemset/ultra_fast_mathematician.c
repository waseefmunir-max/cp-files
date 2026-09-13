#include <stdio.h>
#include <string.h>
#define MAX_STR_LENGTH 102 // Extra length for newline and null terminating character (use it always)

int main(void)
{
    char x[MAX_STR_LENGTH], y[MAX_STR_LENGTH], result[MAX_STR_LENGTH] = {0};

    fgets(x, sizeof(x), stdin);
    x[strcspn(x, "\n")] = '\0';
    
    fgets(y, sizeof(y), stdin);
    y[strcspn(y, "\n")] = '\0';

    // for (int i = 0; y[i] != '\0' && y[i] != '\n'; i++) // Use any one
    for (int i = 0; x[i] != '\0' && x[i] != '\n'; i++)
    {
        if (x[i] != y[i])
        {
            result[i] = '1';
        }
        else
        {
            result[i] = '0';
        }
    }

    result[strlen(result)] = '\0';

    printf("%s\n", result);

    return 0;
}