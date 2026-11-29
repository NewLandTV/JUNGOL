#include <stdio.h>

int main(void)
{
    int i, j;
    int s, e;

    scanf("%d %d", &s, &e);
    
    for (i = s; s < e ? i <= e : i >= e; s < e ? i++ : i--)
    {
        for (j = 1; j <= 3; j++)
        {
            printf("%d * %d = %2d   ", i, j, i * j);
        }

        printf("\n");

        for (j = 4; j <= 6; j++)
        {
            printf("%d * %d = %2d   ", i, j, i * j);
        }

        printf("\n");

        for (j = 7; j <= 9; j++)
        {
            printf("%d * %d = %2d   ", i, j, i * j);
        }

        printf("\n\n");
    }

    return 0;
}