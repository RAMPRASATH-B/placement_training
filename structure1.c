#include<stdio.h>
struct student{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
int main()
{
    struct student student1={101,"ram",6.6,'B'};
    printf("%d\n",student1.id);
    printf("%s\n",student1.name);
}