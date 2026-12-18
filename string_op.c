#include<stdio.h>
#include<string.h>
int main()
{
 char a[100]="helloworld";
    printf("%zu",strlen(a));
    char b[100];
    strcpy(b,a);
    printf("%s\n",b);
    printf("%s\n",strcmp(a,b));
    strrev(a);
    printf("%s\n",&a);
    strcat(a,b);
    printf("%s\n",a);
    //ASCII
    char ch[5];
    scanf("%c",&ch);
    printf("%d\n",ch);
    scanf("%c",&ch);
    printf("%c\n",ch);


    return 0;
    
}
