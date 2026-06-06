#include <stdio.h>
#include <string.h>

int main()
{
    int n, t;

    scanf("%d %d", &n, &t);
    getchar();

    char s[n + 1]; // Extra index for newline character

    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    for (int i = 0; i < t; i++)
    {
        for (int j = 0; j < strlen(s);)
        {
            if (s[j] == 'B' && s[j + 1] == 'G')
            {
                s[j] = 'G';
                s[j + 1] = 'B';
                j += 2;
            }
            else
            {
                j++;
            }
        }
    }

    printf("%s\n", s);

    return 0;
}