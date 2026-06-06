#include <stdio.h>
#include <ctype.h>
#define MAX_STR_LENGTH __INT16_MAX__

int main()
{

    char word[MAX_STR_LENGTH];

    scanf("%s", word);

    word[0] = toupper(word[0]);

    printf("%s\n", word);

    return 0;
}