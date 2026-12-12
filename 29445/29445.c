#include <stdio.h>

#define llu unsigned long long
#define MOD 1000000007

llu F(llu n)
{
    int i;
    llu x;

    for (i = 0, x = 1; i < n; i++)
    {
        x *= n;
        x %= MOD;
    }

    return x;
}

int main(void)
{
    llu n;

    scanf("%llu", &n);
    printf("%llu", F(n));

    return 0;
}