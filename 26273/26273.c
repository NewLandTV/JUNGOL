#include <stdio.h>
#include <string.h>

int main(void)
{
    int i, j;
    int n;
    char s[101];
    int sum;
    int c[3] = { 0, };

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%s", s);

        for (j = 0; j < strlen(s); j++)
        {
            sum += s[j];
        }
        
        c[sum % 3]++;
    }

    for (i = 0; i < 3; i++)
    {
        printf("%d ", c[i]);
    }

    return 0;
}