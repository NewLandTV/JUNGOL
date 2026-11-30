#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;
    char s[1001];

    scanf("%d", &n);
    
    while (n--)
    {
        scanf("%s", s);
        printf("%s\n", strcmp(s, "UNICON") == 0 ? "ACCEPTED" : "WRONG ANSWER");
    }

    return 0;
}