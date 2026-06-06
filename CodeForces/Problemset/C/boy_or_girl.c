#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#define MAX_STR_LENGTH 100
#define MAX_ALPHABET 26 // Fixed size for alphabets

int main()
{

    char str[MAX_STR_LENGTH];
    int count[MAX_ALPHABET] = {0}; 
    int distinct_count = 0;

    scanf("%s", str);

    for (int i = 0; i < strlen(str); i++)
    {
        count[str[i] - 'a']++; // eliminating 'a' from the character  will give the correct index for counting occurrences of each character
    }

    for (int i = 0; i < MAX_ALPHABET; i++)
    {
        if (count[i] > 0)
        {
            distinct_count++;
        }
    }

    if (distinct_count % 2 == 0)
    {
        printf("CHAT WITH HER!\n");
    }
    else
    {
        printf("IGNORE HIM!\n");
    }

    return 0;
}