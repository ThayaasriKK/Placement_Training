#include <Stdio.h>
int main()
{
    FILE *ptr;
    int ch;
    ptr = fopen("C:\\Users\\student\\Desktop\\Thayaasri.txt", "a");
    if (ptr == NULL)
    {
        printf("Error in opening file");
        return 0;
    }
    fprintf(ptr,"\nA day on Venus is longer than a year on Venus");
    printf("Confirmed");
}