#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int Compare(const void* a, const void* b)
{
    return *(int*)a - *(int*)b;
}

int main(void)
{
    int i, j;
    int n;
    int d[1600] = { 0, }, c = 0;

    scanf("%d", &n);

    for (i = 1; i <= (int)pow(n, 0.5); i++)
    {
        if (n % i)
        {
            continue;
        }

        d[c++] = i;

        if (n / i != i)
        {
            d[c++] = n / i;
        }
    }

    qsort(d, c, sizeof(int), Compare);

    for (i = 0; i < c; i++)
    {
        printf("%d ", d[i]);
    }

    return 0;
}