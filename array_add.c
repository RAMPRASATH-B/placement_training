#include<stdio.h>
int main()
{
    int n,m,a,b;
    scanf("%d %d",&n,&m);
    scanf("%d %d",&a,&b);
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
    int result[a][b];    
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)
        {
            result[i][j]=arr[i][j]+arr2[i][j];
        }
    
    }
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)
        {
            printf("%d ",result[i][j]);
        }
        printf("\n");
    }

    return 0;
}

