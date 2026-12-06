#include <stdio.h>
#include <string.h>

int main(void)
{
    int i;
    char s[101];

    scanf("%s", s);
    
    for (i = 0; i < strlen(s); i++)
    {
        if (s[i] == '#')
        {
            continue;
        }

        printf("%c", s[i]);
    }

    return 0;
}