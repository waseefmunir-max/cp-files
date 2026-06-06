#include <stdio.h>

int main()
{

    int n, char_sum = 0;
    char letter;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 12; j++) // It's actually reading 4 characters each line (including '\n')
        {
            scanf("%c", &letter);
            char_sum += letter;
        }

        char missing_letter = 594 - (char_sum + '?' + '\n');
        // Sum of ASCII values in each line: 65 + 66+ 67 = 198
        // For 3 lines, 3 * 198 = 594

        printf("%c\n", missing_letter);
    }

    return 0;
}
