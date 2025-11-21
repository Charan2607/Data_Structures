#include<stdio.h>
struct student 
{
    char name[15];
    int rno;
    char gender;

};
int main()
{
    struct student s1={"Charan",123,'M'},s2;
    s2=s1;
    printf("The student details are:\n");
    printf("Name:%s\nRoll No=%d\nGender=%c",s2.name,s2.rno,s2.gender);
    return 0;
}