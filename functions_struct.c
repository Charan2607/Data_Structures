#include<stdio.h>
struct rectangle
{
    int l,b;
}r;
int area()
{
    return(r.l*r.b);
}
int main()
{
    scanf("%d%d",&r.l,&r.b);
    printf("The area of rectangle is %d",area());
return 0;
}