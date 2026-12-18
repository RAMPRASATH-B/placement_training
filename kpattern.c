#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int star=n*2-1;
    for(int i=1;i<=n*2-1;i++)
    {
        
    
            for(int j=1;j<=star;j++)
            {
                printf("* ");
            }
        if(i<n)
            star-=2;
        else
            star+=2;

        printf("\n");
    }
    return 0;
}