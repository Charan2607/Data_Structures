#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

struct node *first = NULL;
struct node *last = NULL;
// Function prototypes
void create();
void display();

int main() 
{
    int ch;
    while (1) 
    {
        printf("\n1. Create\n2. Display\n3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) 
        {
            case 1: create(); break;
            case 2: display(); break;
            case 3: exit(0);  // Added exit condition
            default: printf("Invalid choice\n");
        }
    }
    return 0;
}

// Function to create a new node and append it to the list
void create() {
    int data;
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("Memory not allotted\n");
        return;
    }
    printf("Enter data: ");
    scanf("%d", &data);
    newnode->prev = NULL;
    newnode->next = NULL;

    if (first == NULL) {
        first = last = newnode;
    } else {
        last->next = newnode; // Fixed linking issue
        last->prev = last;
        last = newnode;
    }
    last->next = first;
}
// Function to display the linked list
void display() 
{
    if (first == NULL) 
    {
        printf("List is empty!\n");
        return;
    }
    struct node *temp = first;
    printf("Double Linked List: ");
    do
    {
        printf("%d<->", temp->data);
        temp = temp->next;
    }
    while (temp != first);
    printf("Back to first->%d\n",temp->data);
}