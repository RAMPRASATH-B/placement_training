#include<stdio.h>
int main()
{
    int n1;
    int count[10],c=0;
    scanf("%d",&n1);
    int f=0,s=1,sum=0;
    int a,b;
    scanf("%d %d",&a,&b);
    for(int i=1;i<n1;i++)
    {
        sum=f+s;
        f=s;
        s=sum; 
        printf("%d ",sum);
        int c=i;
        if(sum%a==0)
        {
            c++;
            for(int j=0;j<n1;j++)
            {
            count[j]=sum;
            }
            
        }
    
        if(c==b)
        {
            printf("%d ",count[i]);
        }
    }
    return 0;
}