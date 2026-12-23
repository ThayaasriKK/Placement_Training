#include<stdio.h>
void num(int n)
{
    
    if(n==0)
    return;
    printf("%d ", n);
    num(n - 1);
    


}

int main()
{

    num(100);
    return 0;
}
