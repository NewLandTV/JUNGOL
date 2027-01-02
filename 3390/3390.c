#include <stdio.h>

int main(void)
{
    int i;
    int a, b;
    int t, sum = 0;

    scanf("%d %d", &a, &b);

    for (i = sum = 0; i < 9; i++)
    {
        scanf("%d", &t);

        sum += t;
    }

    printf("%d", a + b + sum);
    
    return 0;
}