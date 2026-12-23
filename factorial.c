#include<stdio.h>
long long factorial(long long n){
    if(n==0 || n==1)
        return 1;
    return n * factorial(n - 1);
}
long long main(){
    long long n = 24;
    int result = factorial(n);
    printf("%d", result);
}