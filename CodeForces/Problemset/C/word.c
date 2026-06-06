#include <stdio.h>
#include <ctype.h>
#include <string.h>
#define MAX_STR_LENGTH 101 // 100 for characters, 1 more for null-terminator

int main()
{

    char word[MAX_STR_LENGTH];
    int i, upp_count = 0, low_count = 0, total_count = 0;

    // Taking input:
    for (i = 0; i < MAX_STR_LENGTH && (word[i] = getchar()) != '\n'; i++)
    {
        if (word[i] <= 90 && word[i] >= 65) // If a character is greater than A (ASCII value = 65) and less than Z (ASCII value = 90)
        {
            upp_count++;
        }
        else if (word[i] <= 122 && word[i] >= 97) // If a character is greater than a (ASCII value = 97) and less than z (ASCII value = 122)
        {
            low_count++;
        }
    }
    word[i] = '\0';

    // Finding out the string length:
    int word_length = strlen(word);

    // Now converting letters to uppercase or lowercase
    if ((low_count > upp_count) || (low_count == upp_count))
    {
        for (i = 0; i < word_length; i++)
        {
            word[i] = tolower(word[i]);
        }
    }
    else
    {
        for (i = 0; i < word_length; i++)
        {
            word[i] = toupper(word[i]);
        }
    }

    // Now printing the final word:
    for (i = 0; i < word_length; i++)
    {
        printf("%c", word[i]);
    }

    return 0;
}