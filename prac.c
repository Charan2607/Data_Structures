#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node *next;
};
struct node *first=NULL;
struct node *last=NULL;
int count=0,i;
void create();
void insert();
void display();
void delete();
void search();
void replace();

int main()
{
    int ch;
    while(1)
    {
        printf("\n1. Create\n2. Display\n3. Insert\n4. Delete\n5. Search\n6. Replace\n7. Exit\n");
        printf("Enter your choice");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1:create();break;
            case 2:display();break;
            case 3:insert();break;
            case 4:delete();break;
            case 5:search();break;
            case 6:replace();break;
            case 7:exit(0);
            default:printf("Invalid Choice!!!");
            break;
        }
    }
    return 0;
}
void create()
{
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    if(newnode == NULL )
    {
        printf("Memory allocation failed!\n");
        return ;
    }
    
}