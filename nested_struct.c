/*
input:
Virat 18 5 11 1988
*/
#include<stdio.h>
struct element
{
    char name[10];
    int rno;
    struct dob
    {
        int day,month,year;
    }d;

}s;
int main()
{
    printf("Enter name,rno,and date od birth(day month year)\n");
    scanf("%s%d%d%d%d",&s.name,&s.rno,&s.d.day,&s.d.month,&s.d.year);
    printf("Name=%s\nRno=%d\nDOB=%d-%d-%d",s.name,s.rno,s.d.day,s.d.month,s.d.year);
    return 0;
}