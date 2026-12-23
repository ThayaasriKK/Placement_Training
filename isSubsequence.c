#include<stdio.h>
int main(){
    char s[100], t[100];
    scanf("%s", &s);
    scanf("%s", &t);
    int j = 0;
for (int i = 0; t[i] != '\0'; i++)
{
    if (s[j] == t[i])
        j++;
}
if(s[j] == '\0')
{
    printf("True");
}else{
    printf("False");
}
}