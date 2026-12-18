#include<stdio.h>
#include<string.h>
typedef struct{
    int id;
    char name;
    float cgpa;

}student;
int main()
{
    student s1;
    s1.id=108;
    strcpy(s1.name,"jagan");
    printf("%d %s",s1.id,s1.name);
}