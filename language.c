#include <stdio.h>
int main ()
{
    int x;
    int i;
    printf("Enter your number ");
    scanf("%d",&x);
    for(i=2;i<x;i++){
        if(x%i==0){
        printf("Enter number is not a prime" );
        break;
        }
      else
        printf("Enter number is prime");
        break;
    }
    
    
      

}







    