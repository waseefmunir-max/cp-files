#include <stdio.h>
#include <string.h>
#define MAX_STR_LENGTH __INT16_MAX__

int main()
{

    char s[MAX_STR_LENGTH], t[MAX_STR_LENGTH];

    int not_translation = 0;

    scanf("%s", s);
    scanf("%s", t);

    int s_length = strlen(s);
    int t_length = strlen(t);

    for (int i = 0, j = (t_length - 1); (i < s_length && j >= 0); (i++, j--)) // t_length - 1 and j >= 0 (not j > 0) because index starts from 0
    {
        if (s[i] != t[j])
        {
            not_translation++;
        }
    }

    if (not_translation || (s_length != t_length)) // Won't translate if the word lengths are differennt
    {
        printf("NO\n");
    }
    else
    {
        printf("YES\n");
    }

    return 0;
}
