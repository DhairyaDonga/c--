#include <stdio.h>
int main ()
    {
     
     int arr[4]={12,44,90,32};
     int i;
     for(int i=0;i<4;i++)
     {
     if (i%2==0)
      arr[i]=2*arr[i];
      else
      arr[i]=arr[i] + 10;
     }
     for (int i=0;i<4;i++)
     printf("\n%d",arr[i]);
    }
