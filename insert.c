#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *first = NULL;
struct node *last = NULL;
struct node *temp = NULL;
int count=0;
// Function prototypes
void create();
void display();
void insert();
int main() 
{
    int ch;
    while (1)
	{
        printf("\n1. Create\n2. Display\n3. insert\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: create(); break;
            case 2: display(); break;
            case 3:insert();break;
            case 4: exit(0);  // Added exit condition
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}

// Function to create a new node and append it to the list
void create() 
{
    int d;
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &d);
    newnode->data = d;
    newnode->next = NULL;
    if (first == NULL) 
	{
        first = last = newnode;
    }
	else
	{
        last->next = newnode; // Fixed linking issue
        last = newnode;
    }
    count++;
}
void insert() 
{
    int pos, x;
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter position to insert (1-%d): ", count);
    scanf("%d", &pos);
    printf("Enter data: ");
    scanf("%d",&x);
    newnode->data = x;
    newnode->next = NULL;
    if (pos < 1 || pos > count)
    printf("Invalid position!\n");
    if (pos == 1) 
	{
        newnode->next = first;
        first = newnode;
    }
	 else if(count==pos)
    {
    	temp=first;
    while(temp!=NULL)
    temp=temp->next;
    last->next=newnode;
    newnode->next=NULL;
    last=newnode;
	}
	else 
	{
        struct node* temp = first;
        int i;
        for (i = 1; i < pos - 1; i++) 
            temp = temp->next;
        newnode->next = temp->next;
        temp->next = newnode;
        
    }
    
    count++;
}
// Function to display the linked list
void display()
 {
    struct node *temp = first;
    printf("Linked List: ");
    while (temp != NULL) 
	{
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}