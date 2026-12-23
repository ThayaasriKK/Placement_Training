#include<stdio.h>
int main()
{
    char s[100];
    scanf("%s", &s);
    int i = 0;
    while (s[i] != '\0')
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            s[i] += 32;
        }
        i++;
    }
printf("%s",s);
}
