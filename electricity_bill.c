#include <stdio.h>
int main()
{
    float units;
    scanf("%f", &units);
    float bill;
    if (units >= 1 && units <= 50)
    {
        bill = units * 0.50;
    }
    else if (units >= 51 && units <= 150)
    {
        bill = (50 * 0.50) + ((units - 50) * 0.75);
    }
    else if (units >= 151 && units <= 250)
    {
        bill = 50 * 0.50 + (100 * 0.75) + ((units - 150) * 1.20);
    }
    else
    {
        bill = 50 * 0.50 + 100 * 0.75 + 100 * 1.20 + ((units - 250) * 1.50);
    }
    float gst = bill * 0.20;
    float total_bill = bill + gst;
    printf("Electricity bill: %.2f", total_bill);

    return 0;
}