#include<stdio.h>
int main()
{
    int a=10,b=20;
    //relational operatoer
    printf("%d",a+b);
    printf("%d",a-b);
    printf("%d",a%b);
    printf("%d",a/b);
    printf("%d",a==b);
    // logical operator
    printf("%d",5>3 && 7>8);
    printf("%d",5>3 || 7>8);
    printf("%d",!(5>3 || 7>8));
    //assignment operator
    int c=5;
    c=c+10;
    c+=10;
    //unary operator
    int d=22;
    printf("%d %d %d %d %d %d",d++,d,++d,--d,d--);
    return 0;
}