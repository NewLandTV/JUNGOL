#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(void)
{
    int n, m;

    scanf("%d %d", &n, &m);
    printf("%d", (int)(pow(2, n + m) * 4 + pow(2, abs(n - m)) * 2 - 3));

    return 0;
}