#include<stdio.h>
int main()
{
float salary,bonus;
int experience;
scanf("%f",&salary);
scanf("%d\n",&experience);
if(experience>10)
{
    bonus=salary*0.20;
}
else if(experience>=5 && experience<=10)
{
    bonus=salary*0.10;
}
else
{
    bonus=salary*0.05;
}
float final_salary=salary+bonus;
printf("%.2f\n",final_salary);
printf("%.2f\n",salary);
printf("%.2f\n",bonus);
return 0;
}
