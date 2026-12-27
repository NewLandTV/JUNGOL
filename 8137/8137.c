#include <stdio.h>

#define Max(a, b) ((a) > (b) ? (a) : (b))

int main(void)
{
    int n, m;
    int p1, p2, c1, c2;
    long long px, cx, size;
    long long result = 0;

    scanf("%d %d", &n, &m);
    scanf("%d %d", &p1, &p2);
    scanf("%d %d", &c1, &c2);
    
    px = p2 - p1;   // 감자 1칸의 순수익
    cx = c2 - c1;   // 옥수수 2칸의 순수익
    size = n * m;   // 농장의 크기
    
    if (cx > px * 2)    // 옥수수
    {
        result += (size >> 1) * cx;
        result += (size & 1 && px > 0) * px;    // 남은 1칸 고려
    }
    else if (px > 0)    // 감자
    {
        result += size * px;
    }
    
    printf("%lld", Max(result, 0));

    return 0;
}