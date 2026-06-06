#include <stdio.h>

int main()
{

    int y, temp, dig_1, dig_2, dig_3, dig_4;

    scanf("%d", &y);

    temp = y + 1;

    while (1)
    {
        y = temp;
        
        dig_4 = y % 10;
        y /= 10;

        dig_3 = y % 10;
        y /= 10;

        dig_2 = y % 10;
        y /= 10;

        dig_1 = y;

        if (dig_1 != dig_2 && dig_1 != dig_3 && dig_1 != dig_4 && dig_2 != dig_3 && dig_2 != dig_4 && dig_3 != dig_4)
        {
            y = temp;
            break;
        }

        temp++;
    }

    printf("%d\n", y);

    return 0;
}