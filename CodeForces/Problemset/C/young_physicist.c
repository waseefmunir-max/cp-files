#include <stdio.h>

void sum_of_vectors(int coordinate[][3], int n);
void check_eq(int sum_x, int sum_y, int sum_z);

int main()
{
    int n;

    scanf(" %d", &n);
    int coordinate[n][3];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf(" %d", &coordinate[i][j]);
        }
    }

    sum_of_vectors(coordinate, n);

    return 0;
}

void sum_of_vectors(int coordinate[][3], int n)
{
    int row_sum, sum_x = 0, sum_y = 0, sum_z = 0;
    for (int j = 0; j < 3; j++)
    {
        row_sum = 0;
        for (int i = 0; i < n; i++)
        {
            row_sum += coordinate[i][j];
        }
        if (j == 0)
        {
            sum_x += row_sum;
        }
        else if (j == 1)
        {
            sum_y += row_sum;
        }
        else if (j == 2)
        {
            sum_z += row_sum;
        }
    }

    check_eq(sum_x, sum_y, sum_z);
}

void check_eq(int sum_x, int sum_y, int sum_z)
{
    if (sum_x == 0 && sum_y == 0 && sum_z == 0)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }
}