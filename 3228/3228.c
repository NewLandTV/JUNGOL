#include <stdio.h>

#define Min(a, b) ((a) < (b) ? (a) : (b))
#define Max(a, b) ((a) > (b) ? (a) : (b))

int main(void)
{
    int i;
    int n;
    int s;
    int min = 1000, max = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &s);
        
        min = Min(s, min);
        max = Max(s, max);
    }

    printf("%d", max - min);

    return 0;
}