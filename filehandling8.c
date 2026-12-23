#include <stdio.h>
int main()
{
    int result = remove("C:\\Users\\student\\Desktop\\Thayaasri.txt");
    if (result==0)
    {
        printf("File deleted successfully");
    }
    else{
        printf("Error");
    }
    }