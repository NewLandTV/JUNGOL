#include <stdio.h>

#define Max(a, b) ((a) > (b) ? (a) : (b))

int main(void)
{
    int i;
    int n;
    int win, draw, defeat;
    int score, max = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d %d %d", &win, &draw, &defeat);

        score = win * 3 + draw;
        max = Max(score, max);
    }

    printf("%d", max);

    return 0;
}