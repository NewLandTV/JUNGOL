#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    char s[21];
    int count = 0;

    scanf("%d", &n);

    while (n--)
    {
        scanf("%s", s);

        if (strcmp(s, "he") == 0 || strcmp(s, "him") == 0 || strcmp(s, "she") == 0 || strcmp(s, "her") == 0 )
        {
            count++;
        }
    }

    printf("%d", count);

    return 0;
}