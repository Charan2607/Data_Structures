#include<stdio.h>
#include<stdlib.h>
int top=-1,ele,i,stack[5];
int main()
{
    int ch;
    printf("1.");
    printf("Enter your choice");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1: push();
        break;
        case 2: pop();
        break;
        case 3: display();
        break;
        case 4: exit(0);
        default : printf("Invalid!!!");
        break;
    }
}
void push()
{
    if(top==4)
    printf("Stack is overflow");
    else 
    {
        top++;
        printf("Enter the number:");
        scanf("%d",&ele);
        stack[top]=ele;
    }
}
void pop()
{
    if(top==-1)
    printf("Stack is empty!!");
    else
    printf("Deleted element is %d",stack[top]);
    top--;
}