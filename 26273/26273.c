#include <stdio.h>
#include <string.h>

int main(void)
{
    int i;
    int n;
    char s[101];
    int sum;
    int c[3] = { 0, };

    scanf("%d", &n);

    while (n--)
    {
        scanf("%s", s);

        for (sum = i = 0; i < strlen(s); i++)
        {
            sum += s[i];
        }
        
        c[sum % 3]++;
    }
    
    printf("%d %d %d", c[0], c[1], c[2]);

    return 0;
}