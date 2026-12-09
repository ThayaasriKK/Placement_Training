#include <stdio.h>
int main()
{
    int m1, m2;
    scanf("%d %d", &m1, &m2);
    if (m1 >= 35)
    {
        if (m2 >= 35)
        {
            printf("Pass");
        }
        else
        {
            printf("Fail");
        }
    }
    else
    {
        printf("fail");
    }
}