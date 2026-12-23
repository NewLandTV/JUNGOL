#include <stdio.h>
#include <string.h>

int main(void)
{
    int i;
    int k;
    char s[1001];
    
    scanf("%d", &k);
    scanf("%s", s);

    for (i = 0; i < strlen(s); i += k)
    {
        printf("%c", s[i]);
    }

    return 0;
}