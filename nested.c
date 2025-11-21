//Harry_potter 895 299.55 15 11 1999
#include<stdio.h>
struct book
{
    char name[20];
    int pages;
    float cost;
    struct DOP
    {
        int day;
        int month;
        int year;
    }d;
}b;
int main()
{
    printf("Enter the name,pages,cost,date of published:\n");
    scanf("%s%d%f%d%d%d",b.name,&b.pages,&b.cost,&b.d.day,&b.d.month,&b.d.year);
    printf("Name=%s\nPages=%d\ncost=%.2f\nDOP=%d-%d-%d",b.name,b.pages,b.cost,b.d.day,b.d.month,b.d.year);
    return 0;
}