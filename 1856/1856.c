#include <stdio.h>

int main(void)
{
    int i, j;
    int n, m;
    int c = 1;

    scanf("%d %d", &n, &m);

    for (i = 0; i < n; i++)
    {
        if (i & 1)
        {
            for (j = 0; j < m; j++)
            {
                printf("%d ", c + m - j - 1);
            }

            printf("\n");

            c += m;

            continue;
        }

        for (j = 0; j < m; j++)
        {
            printf("%d ", c++);
        }

        printf("\n");
    }

    return 0;
}