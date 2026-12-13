#include <stdio.h>

int main(void)
{
    int i;
    int n;
    int a;
    int count = 0;

    scanf("%d", &n);

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &a);

        if (n == a)
        {
            count++;
        }
    }
    
    printf("%d", count);

    return 0;
}