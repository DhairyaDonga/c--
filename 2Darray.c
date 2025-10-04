#include<stdio.h>
int main()
{
    int ar[4][2];
    printf("Enter our roll no. and marks  ");
    for (int i=0;i<4;i++)
    {
        for(int j=0;j<2;j++)
        {
            scanf("%d",&ar[i][j]);
        }
    } printf("\n");
    for(int i=0;i<4;i++)
    {
        for (int j=0;j<2;j++)
        {
            printf("%d ",ar[i][j]);
        }printf("\n");
    }

}