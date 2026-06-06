#include <stdio.h>

int main()
{

    int g, c, l;

    scanf("%d %d %d", &g, &c, &l);

    if ((c <= l && c >= g))
    {
        if (c - g < 10 && l - c < 10 && l - g < 10)
        {
            printf("final %d\n", c);
        }
        else
        {
            printf("check again\n");
        }
    }
    else if ((c >= l && c <= g))
    {
        if (g - c < 10 && c - l < 10 && g - l < 10)
        {
            printf("final %d\n", c);
        }
        else
        {
            printf("check again\n");
        }
    }

    else if ((l <= c && l >= g))
    {
        if (l - g < 10 && c - l < 10 && c - g < 10) 
        {
            printf("final %d\n", l);
        }
        else
        {
            printf("check again\n");
        }
    }
    else if ((l >= c && l <= g))
    {
        if (g - l < 10 && l - c < 10 && g - c < 10)
        {
            printf("final %d\n", l);
        }
        else
        {
            printf("check again\n");
        }
    }

    else if ((g <= l && g >= c))
    {
        if (l - g < 10 && g - c < 10 && l - c < 10)
        {
            printf("final %d\n", g);
        }
        else
        {
            printf("check again\n");
        }
    }
    else if ((g >= l && g <= c))
    {
        if (g - l < 10 && c - g < 10 && c - l < 10)
        {
            printf("final %d\n", g);
        }
        else
        {
            printf("check again\n");
        }
    }

    return 0;
}