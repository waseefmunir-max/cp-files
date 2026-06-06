#include <stdio.h>

int main()
{

    int n, count_A, count_B;
    char letter;
    scanf("%d", &n);
    getchar(); // using getchar to consume the leftover newline character

    for (int i = 0; i < n; i++)
    {
        count_A = 0, count_B = 0;

        while (1)
        {
            scanf("%c", &letter);
            if (letter == '\n')
            {
                break;
            }
            else if (letter == 'A')
            {
                count_A++;
            }
            else if (letter == 'B')
            {
                count_B++;
            }
                }
        if (count_A > count_B)
        {
            printf("A\n");
        }
        else
        {
            printf("B\n");
        }
    }

    return 0;
}