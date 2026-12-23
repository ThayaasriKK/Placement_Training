#include <stdio.h>
int main()
{
    FILE *ptr;
    ptr = fopen("C:\\Users\\student\\Desktop\\Thayaasri.txt", "w");
    if (ptr == NULL)
    {
        printf("Error in opening file");
        return 0;
    }
    fputs("Hello thayaa\n", ptr);
    fputs("Hello jan\n", ptr);
    fputs("hello kav", ptr);
    
    printf("confirmed!");
}
