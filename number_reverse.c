#include<stdio.h>
int main()
{
    int m;
    int p=m;
    scanf("%d",&m);
    for(int i=1;i<=m;i++)
    {
        for(int j=p;j>=i;j++)
        {
            printf("%d",j);
            
        }
        p-=1;
        printf("\n");

    }
    return 0;
}

    