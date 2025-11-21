#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct student 
{
    char name[10];
    int s1,s2,s3,s4,s5;

}s;
int main(int argc,char *argv[])
{
    int total;
    float avg;
    strcpy(s.name,argv[1]);
    s.s1=atoi(argv[2]);
    s.s2=atoi(argv[3]);
    s.s3=atoi(argv[4]);
    s.s4=atoi(argv[5]);
    s.s5=atoi(argv[6]);
    total=s.s1+s.s2+s.s3+s.s4+s.s5;
    avg=total/5.0;
    printf("Name:%s\ntotal=%d\nAverage:%.2f",s.name,total,avg);
    return 0;
}
