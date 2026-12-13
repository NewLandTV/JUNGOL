#include <stdio.h>

int main(void)
{
    int i, j;
    int n;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n * 2 - i - 1; j++)
        {
            printf("i ");
        }

        printf("\n");
    }

    return 0;
}