#include <stdio.h>

int main(void)
{
    int i;
    int n;
    
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &n);
        printf("%d\n", n % 42);
    }

    return 0;
}