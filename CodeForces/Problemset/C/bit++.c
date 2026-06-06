#include <stdio.h>

int main(){

    int n, X = 0;
    char a, b, c;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf(" %c%c%c", &a, &b, &c);

        if ((a == '+' && b == '+' && c == 'X'))
        {
            ++X;
        }
        else if ((a == 'X' && b == '+' && c == '+'))
        {
            X++;
        }
        else if ((a == '-' && b == '-' && c == 'X'))
        {
            --X;
        }
        else if ((a == 'X' && b == '-' && c == '-'))
        {
            X--;
        }

    }

    printf("%d\n", X);
    

    return 0;
}