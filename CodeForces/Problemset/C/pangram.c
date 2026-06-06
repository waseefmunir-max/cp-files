#include <stdio.h>
#include <ctype.h>
#include <string.h>
#define MAX_STR_LENGTH 200

int main()
{

    int n, count = 0;
    char text[MAX_STR_LENGTH] = {0};
    char alphabet[26] = {0};

    scanf("%d", &n);
    getchar();
    fgets(text, sizeof(text), stdin);

    if (n < 26)
    {
        printf("NO\n");
        return 0;
    }

    text[strcspn(text, "\n")] = '\0';

    for (int i = 0; text[i] != '\0'; i++)
    {
        text[i] = tolower(text[i]);
    }

    if (n >= 26)
    {
        for (int i = 0; text[i] != '\0'; i++)
        {
            int index = text[i] - 'a';

            if (alphabet[index] == 0)
            {
                alphabet[index]++;
                count++;
            }
        }
    }

    if (count == 26)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }

    return 0;
}