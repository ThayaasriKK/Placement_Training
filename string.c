#include<stdio.h>
#include<string.h>
int main()
{
    //string dec1
    char name[20] = "Thayaa";
    char name1[] = "Sri";
    char name2[] = {'J', 'a', 'n', 'a', 'n', 'i','\0'};
    printf("%s\n", name);
    //user input
    char name3[20];
    scanf("%s", &name3);
    printf("%s\n", name3);
    getchar();
    char greet[30];
    fgets(greet, sizeof(greet), stdin);
    printf("%s", greet);
    //string functions
    char programming[30] = "Java Programming";
    printf("%d\n", strlen(programming));
    char a[20] = "Node.js";
    char b[20];
    strcpy(b, a);
    printf("%s\n", b);
    char c[20] = "Hello ";
    char d[] = "world";
    strcat(c,d);
    printf("%s\n", c);
    
    char e[20] = "Hello";
    char f[20] = "world";
    printf("%d\n", strcmp(e, f));
    char g[20] = "Java Script";
    strrev(g);
    printf("%s\n", g);
    //ASCII
    char ch;
    scanf("%c", &ch);
    printf("%d\n", ch);
    int ch1;
    scanf("%d",&ch1);
    printf("%c\n",ch1);
    char ch2 = 'A';
    ch2 = ch2 + 32;
    printf("%c",ch2);
}
