#include <stdio.h>
#include <ctype.h>
#include <string.h>
#define LENGTH 101

void deleting_vowels(char main_string[], char consonant_and_lowered_string[]);
void putting_dots(char consonant_and_lowered_string[]);

int main()
{
    char main_string[LENGTH], consonant_and_lowered_string[LENGTH] = {0};

    fgets(main_string, sizeof(main_string), stdin);
    main_string[strcspn(main_string, "\n")] = '\0';

    deleting_vowels(&main_string[0], &consonant_and_lowered_string[0]);
    putting_dots(&consonant_and_lowered_string[0]);

    return 0;
}

void deleting_vowels(char main_string[], char consonant_and_lowered_string[])
{
    int i = 0, j = 0;
    for (; main_string[i] != '\0'; i++)
    {
        main_string[i] = tolower(main_string[i]);
        if (main_string[i] != 'a' && main_string[i] != 'e' && main_string[i] != 'i' && main_string[i] != 'o' && main_string[i] != 'u' && main_string[i] != 'y')
        {
            consonant_and_lowered_string[j] = main_string[i];
            j++;
        }
    }
    consonant_and_lowered_string[j] = '\0';
}

void putting_dots(char consonant_and_lowered_string[])
{
    for (int i = 0; consonant_and_lowered_string[i] != '\0'; i++)
    {
        printf(".%c", consonant_and_lowered_string[i]);
    }
    printf("\n");
}