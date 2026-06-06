#include <stdio.h>
#include <string.h>
#define LENGTH 101

int s_check(char s[], char final_s[]);

int main()
{
    char s[LENGTH], final_s[6];; // 'final_s' is the final string for 'hello'

    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';

    if (s_check(s, final_s) == 0)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }

    return 0;
}

int s_check(char s[], char final_s[])
{
    
    int i, j, h_count = 0, e_count = 0, l_count = 0, o_count = 0;
    for (i = 0, j = 0; i < strlen(s); i++)
    {
        if (s[i] == 'h' && h_count == 0 && e_count == 0 && l_count == 0 && o_count == 0)
        {
            final_s[j] = 'h';
            h_count++;
            j++;
        }
        if (s[i] == 'e' && h_count == 1 && e_count == 0 && l_count == 0 && o_count == 0)
        {
            final_s[j] = 'e';
            e_count++;
            j++;
        }
        if (s[i] == 'l' && h_count == 1 && e_count == 1 && l_count <= 1 && o_count == 0)
        {
            final_s[j] = 'l';
            l_count++;
            j++;
        }
        if (s[i] == 'o' && h_count == 1 && e_count == 1 && l_count == 2 && o_count == 0)
        {
            final_s[j] = 'o';
            o_count++;
            j++;
        }
    }

    final_s[j] = '\0';

    int return_value = strcmp(final_s, "hello");
    return return_value;
}