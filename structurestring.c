#include <stdio.h>
#include <string.h>
struct student
{
    int id;
    char name[20];
    float cgpa;
};
void print(struct student s3)
{
    struct student *ptr = &s3;
    ptr->id = 109;
    strcpy(ptr->name, "kumar");
    printf("%d %s", ptr->id, ptr->name);
}
void display(struct student s2)
{
    s2.id = 103;
    strcpy(s2.name, "jagan");
    printf("%d %s\n", s2.id, s2.name);
}
int main()
{
    struct student s1;
    struct student *ptr = &s1;
    ptr->id = 101;
    strcpy(ptr->name, "jagan");
    ptr->cgpa = 9.9;
    printf("%d %s %f %c\n", ptr->id, ptr->name, ptr->cgpa);
    struct student s2;
    display(s2);
    struct student s3;
    print(s3);
}