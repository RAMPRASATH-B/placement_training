#include <stdio.h>
struct student
{
    int id;
    char name[10];
    int cgpa;
};
int main()
{
    struct student s1[3];
    getchar();
    for (int i = 0; i < 3; i++)
    {
        scanf("%d %s %d", &s1[i].id, &s1[i].name,&s1[i].cgpa);
      
    }
    for (int i = 0; i < 3; i++)
    {
        printf("%d %s %d",s1[i].id,s1[i].name,s1[i].cgpa);
    }

    }