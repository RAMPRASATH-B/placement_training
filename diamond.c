#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int m=n-1,star=1;
    for(int i=1;i<=n*2-1;i++)
    {
        for(int j=1;j<=m;j++)
        printf("  ");
        {
            for(int k=1;k<=star;k++)
            {
                printf("* ");
            }
        }
        if(i>=n)
        {
            m++;
            star-=2;

        }
        else{
        star+=2;
        m--;
        }
        printf("\n");
        
    }
    return 0;
}