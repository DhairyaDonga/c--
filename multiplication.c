# include<stdio.h>
int main()
{
    int a[3][2];
    int b[2][4];
    
    
    for (int i=0;i<3;i++)
    {
    for(int j=0;j<2;j++)
    {
        scanf("%d",&a[i][j]);
    }
   
}
for (int i=0;i<3;i++)
    {
    for(int j=0;j<2;j++)
    {
        printf("%d",a[i][j]);
    }
   printf("\n");
}

for (int i=0;i<2;i++)
    {
    for(int j=0;j<4;j++)
    {
        scanf("%d",&b[i][j]);
    }
   
}

for (int i=0;i<2;i++)
    {
    for(int j=0;j<4;j++)
    {
        printf("%d",b[i][j]);
    }
   printf("\n");
}
int r[3][4];
for (int i=0;i<3;i++)
{
    for (int j=0;j<4;j++)
    {
        int r[i][j] = 0;
        for (int k=0;k<2;k++)
        {
            r[i][j]+=a[i][k]*b[k][j];
        }
    }

}
for (int i=0;i<3;i++)
{
    for (int j=0;j<4;j++)
    {
        printf("%d",r[i][j]);
    }
    printf("\n");
}

}