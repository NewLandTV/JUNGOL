#include <stdio.h>
#include <string.h>

int main(void)
{
    int i;
    char comet[7], group[7];
    int x = 1, y = 1;

    scanf("%s", comet);
    scanf("%s", group);
    
    for (i = 0; i < strlen(comet); i++)
    {
        x *= comet[i] - 'A' + 1;
    }
    
    for (i = 0; i < strlen(group); i++)
    {
        y *= group[i] - 'A' + 1;
    }

    printf("%s", x % 47 == y % 47 ? "GO" : "STAY");

    return 0;
}