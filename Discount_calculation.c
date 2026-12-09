#include <stdio.h>
int main()
{
    float amount, disco;
    int per;
    scanf("%f", &amount);
    if (amount < 1000)
    {
        per = 0;
        disco = 0;
    }
    else if (amount >= 1000 && amount <= 4999)
    {
        per = 5;
        disco = amount * 0.05;
    }
    else if (amount >= 5000 && amount <= 9999)
    {
        per = 10;
        disco = amount * 0.1;
    }
    else
    {
        per = 20;
        disco = amount * 0.2;
    }
    printf("Shopping amount:%.2f\n", amount);
    printf("Discount:%d %%\n", per);
    printf("Discount amount:%.2f\n", disco);
    printf("Final amount:%.2f\n", amount - disco);
    return 0;
}
