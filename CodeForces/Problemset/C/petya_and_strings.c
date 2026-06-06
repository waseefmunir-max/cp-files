#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define MAX_STR_LENGTH 100
int main()
{

    int i = 0;
    char str1[MAX_STR_LENGTH], str2[MAX_STR_LENGTH];

    scanf("%s", str1);
    scanf("%s", str2);

    // converting all letters to lowercase:
    for (int i = 0; i < MAX_STR_LENGTH; i++)
    {
        str1[i] = tolower(str1[i]);
        str2[i] = tolower(str2[i]);
    }

    int str12_cmp = strcmp(str1, str2);

    if (str12_cmp == 0)
    {
        printf("0\n");
    }
    else if (str12_cmp > 0)
    {
        printf("1\n");
    }
    else
    {
        printf("-1\n");
    }

    return 0;
}