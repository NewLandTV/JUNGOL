#include <stdio.h>

int main(void)
{
    int i, j;
    int n;
    int x;
    int a[100] = { 0, };
    
    scanf("%d", &n);
    
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < 10; j++)
        {
            scanf("%d", &x);
            
            if (x == j % 5 + 1)
            {
                a[i]++;
            }
        }
    }
    
    for (i = 0; i < n; i++)
    {
        if (a[i] == 10)
        {
            printf("%d\n", i + 1);
        }
    }
    
    return 0;
}