#include<stdio.h>
int main()
{
    int n,m,a,b;
    scanf("%d %d",&n,&m);
    scanf("%d %d",&a,&b);
    if(m!=a)
    {
        printf("invalid matrix");
        return 0;
    }
    else
    {
    int arr[n][m];
    int arr2[a][b];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)
        {
            scanf("%d",&arr2[i][j]);
        }
        
    }
    int result[n][b];    
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<b;j++)
        {result[i][j]=0;
            for(int k=0;k<2;k++)
            {
            result[i][j]+=arr[i][k]*arr2[k][j];
            }
        }
    
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<b;j++)
        {
            printf("%d ",result[i][j]);
        }
        printf("\n");
    }
    }
    return 0;
}

