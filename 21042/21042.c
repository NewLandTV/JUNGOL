#include <stdio.h>

int main(void)
{
    int i;
    int n;
    char s[1001];
    int x = 0, y = 0;

    scanf("%d", &n);
    scanf("%s", s);

    for (i = 0; i < n - 3; i++)
    {
        if (s[i] == '^' && s[i + 1] == '9' && s[i + 2] == '(' && s[i + 3] == 'u')
        {
            x++;
        }
    }

    for (i = n - 1; i > 2; i--)
    {
        if (s[i] == 'v' && s[i - 1] == '6' && s[i - 2] == ')' && s[i - 3] == 'n')
        {
            y++;
        }
    }
    
    if (x == y)
    {
        printf("SAME");
    }
    else
    {
        printf("%s", x > y ? "NO" : "YES");
    }

    return 0;
}