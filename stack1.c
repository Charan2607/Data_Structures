#include<stdio.h>
#include<stdlib.h>
int stack[5],i,top=-1,ele;
void push();
void pop();
void display();
int main()
{
    int ch;
    while(1)
    {
        printf("1.push\n2.pop\n3.display\n4.exit\n");
        printf("\nEnter your choice ");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1:push();
            break;
            case 2:pop();
            break;
            case 3:display();
            break;
            case 4:exit(0);
            break;
            default:printf("Invalid");
        }
    }
}
void push()
{
    if(top==4)
    printf("Stack is overflow ");
    else{
        top++;
        printf("Enter the number ");
        scanf("%d",&ele);
    }
    stack[top]=ele;
}
void pop()
{
    if(top==-1)
    printf("Stack is underflow ");
    else
    {
        ele = stack[top];
        printf("Deleted element is %d",ele);
    }
    top--;
}
void display()
{
    for(i=top;i>=0;i--)
    printf("%d\n",stack[i]);
}