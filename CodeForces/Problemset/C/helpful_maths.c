#include <stdio.h>
#include <string.h>
#define LENGTH __INT16_MAX__

void count_digits(char n[], int ones, int twos, int threes);
void sort(char n[], int ones, int twos, int threes);
void print(char n[]);

int main()
{
    char n[LENGTH];
    int ones = 0, twos = 0, threes = 0;
    
    fgets(n, sizeof(n), stdin);
    n[strcspn(n, "\n")] = '\0';
    count_digits(&n[0], ones, twos, threes);
    
    return 0;
}

void count_digits(char n[], int ones, int twos, int threes)
{
    for (int i = 0; n[i] != '\0'; i++)
    {
        if (n[i] == '1')
        {
            ones++;
        }
        if (n[i] == '2')
        {
            twos++;
        }
        if (n[i] == '3')
        {
            threes++;
        }
    }
    sort(&n[0], ones, twos, threes);
}

void sort(char n[], int ones, int twos, int threes)
{
    for (int i = 0; i < 2 * ones; i++) // Sorting 1s in the string
    {
        if (i % 2 == 0)
        {
            n[i] = '1';
        }
    }
    for (int i = 2 * ones; i < (2 * ones) + (2 * twos); i++) // Sorting 2s in the string
    {
        if (i % 2 == 0)
        {
            n[i] = '2';
        }
    }
    for (int i = (2 * ones) + (2 * twos); i < (2 * ones) + (2 * twos) + (2 * threes); i++) // Sorting 3s in the string
    {
        if (i % 2 == 0)
        {
            n[i] = '3';
        }
    }
    print(&n[0]);   
}

void print(char n[])
{
    printf("%s\n", n);
}