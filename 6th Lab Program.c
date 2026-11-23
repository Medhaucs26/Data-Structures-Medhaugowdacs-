#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head=NULL;
struct node *create()
{
    struct node *newnode,*newhead,*temp;
    int n,i;
    printf("Enter number of nodes:");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        newnode=(struct node *)malloc(sizeof(struct node));
        printf("Enter data:");
        scanf("\%d",&newnode->data);
        newnode->next=NULL;
        if(newhead==NULL)
        {
            newhead=newnode;
        }
        else
        {
            temp=newhead;
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            temp->next=newnode;
        }
        }
        return newhead;
};

void sort()
{
    struct node *temp,*current;
    if (head ==NULL)
    {
        printf("List is empty\n");
        return;
    }
    int swap;
    for(temp=head;temp->next!=NULL;temp=temp->next)
    {
        for(current=temp->next;current!=NULL;current=current->next)
        {
            if(temp->data > current->data)
            {
                swap=temp->data;
                temp->data=current->data;
                current->data=swap;
            }
        }
    }
    printf("Sorted in ascending order");
}

void reverse()
{
    struct node *prev, *current, *next;
    current=head;
    prev=NULL;
    next=NULL;
    while(current!=NULL)
    {
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }
    head=prev;
    printf("Reversed");
}

void concatenate()
{
    struct node *head2 , *temp;
    printf("Enter list 2 data \n");
    head2=create();

    if(head==NULL)
    {
        head=head2;
        return;
    }
    temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=head2;
    printf("Lists concatenated");
}

void display()
{
    struct node *temp=head;
    if(head ==NULL)
    {
        printf("List is empty\n");
        return;
    }
    while(temp!=NULL)
    {
        printf("%d<->",temp->data);
        temp=temp->next;
    }
    printf("NULL \n");
}

int main()
{
    int choice;
    while(1)
    {
        printf("\n1.Create \n2.Sort \n3.Reverse \n4.Concatenate \n5.Display \n6.Exit");
        printf("Enter your choice:");
        scanf("%d",&choice);

        switch(choice)
        {
        case 1:
            head=create();
            break;
        case 2:
            sort();
            break;
        case 3:
            reverse();
            break;
        case 4:
            concatenate();
            break;
        case 5:
            display();
            break;
        case 6:
            exit(0);
            break;
        default:
            printf("Invalid choice:");
            break;
        }
    }
}
