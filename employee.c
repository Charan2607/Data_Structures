#include<stdio.h>
struct employee
{
    char name[10];
    int id;
    float salary;
    int exp;
    char company[15];
    char position[20];
}e;
int main()
{
    printf("Name,id,salary,experience,company,position: ");
    scanf("%s%d%f%d%s%s",&e.name,&e.id,&e.salary,&e.exp,&e.company,e.position);
    printf("Name:%s\nEmployee ID:%d\nSalary:%.2f\nExperience:%d\nCompany Name :%s\nPosition:%s",e.name,e.id,e.salary,e.exp,e.company,e.position);
}
