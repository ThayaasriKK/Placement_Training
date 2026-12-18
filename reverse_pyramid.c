#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int m = n - 1, star = 1;
    for (int i = n * 2 - 1; 1 <= n; i--)
    {
        for (int j = 1; j <= m; j++)
        {
            printf("  ");
        }
        for (int k = 1; k <= star; k++)
        {
            printf("* ");
        }
        star -=2;
        m--;
        printf("\n");
    }
}