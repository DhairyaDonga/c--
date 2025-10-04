#include <stdio.h>
int main ()
{
    int arr[4];
    printf("Enter your number");
    for(int i=0;i<4;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=3;i>=0;i--)
    {
        printf("\n%d",arr[i]);
    }
    
    
       

    
}