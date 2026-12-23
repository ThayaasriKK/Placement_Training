#include<stdio.h>
int main(){
    int m, n;
    scanf("%d %d", &m, &n);
    int arr[m][n];
    for (int i = 0; i < m;i++)
    {
        for (int j = 0; j < n;j++){
            scanf("%d", &arr[i][j]);
        }
    }
    int max = 0;
    for (int i = 0; i < m;i++){
        int sum = 0;
    for (int j = 0; j < n;j++)
    {
        sum+=arr[i][j];
    }
    if(max<sum)
        max = sum;
}
printf("%d", max);
}