#include <stdio.h>

int main(void)
{
    int i, j;
    int n;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        if (i & 1)
        {
            for (j = n; j > 0; j--)
            {
                printf("%d ", j);
            }
        }
        else
        {
            for (j = 1; j <= n; j++)
            {
                printf("%d ", j);
            }
        }

        printf("\n");
    }

    return 0;
}