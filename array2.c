#include<stdio.h>
int main()
    {
        int arr[4]; 
        int i;
        printf("Enter your marks");
        for( i=0;i<4;i++)
        {
            scanf("%d",&arr[i]);
        }
        for (i=0;i<4;i++)
        {
            
        if (arr[i]<35)
        {
            printf("\n%d",i);
        }
    }
     printf("\n");   
           
        
    }
