//string is an array of character that end with the a null  charcter,in c there is no sepeerate data type,we use character array to store string
#include<stdio.h>
#include<string.h>
int main()
{
    //basic string operation
    char name1[10]="ram";
    char name2[]={'r','a','m'};
    char name3[10];
    scanf("%s",&name3);
    getchar();
    printf("%s\n",name1);
    printf("%s\n",name3);
    //user input
    char greet[100];
    fgets(greet,sizeof(greet),stdin);
    printf("%s\n",greet);
    return 0;
}
   