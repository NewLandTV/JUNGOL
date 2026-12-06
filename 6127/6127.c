#include <stdio.h>

#define Min(a, b) ((a) < (b) ? (a) : (b))
#define Max(a, b) ((a) > (b) ? (a) : (b))
#define Abs(x) ((x) > 0 ? (x) : -(x))

int main(void)
{
    int n;
    int a, b, c;

    scanf("%d", &n);

    while (n--)
    {
        scanf("%d %d %d", &a, &b, &c);

        if (a + b == c ||
            Abs(a - b) == c ||
            a * b == c ||
            (a / b == c && a % b == 0) ||
            (b / a == c && b % a == 0))
        {
            printf("Possible\n");

            continue;
        }
        
        printf("Impossible\n");
    }

    return 0;
}