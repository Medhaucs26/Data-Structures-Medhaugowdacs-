#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *prev;
    int data;
    struct node *next;
};

struct node *head=NULL;

void create()
{
    struct node *newnode,*temp;
    int n ,i;

    printf("Enter number of nodes:");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("Enter data:");
        scanf("%d",&newnode->data);
        newnode->next=NULL;

        if(head==NULL)
        {
            newnode->prev=NULL;
            head=newnode;
        }

        else
        {
            temp=head;
            while(temp->next!=NULL)
            {
                temp=temp->next;
            }
            temp->next=newnode;
            newnode->prev=temp;
        }
    }
}

void insert_beginning()
{
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data:");
    scanf("%d",&newnode->data);
    newnode->next=head;

    if(head!=NULL)
    {
        head->prev=newnode;
    }
    head=newnode;
}

void delete_at_position()
{
    struct node *temp;
    int position,count=1;

    if(head==NULL)
    {
        printf("The list is empty \n");
        return;
    }
    printf("Enter the position you want to delete:");
    scanf("%d",&position);

    if(position<1)
    {
        printf("Invalid position");
        return;
    }
    temp=head;

    while(temp!=NULL && count<position)
    {
        temp=temp->next;
        count++;
    }
    if(temp==NULL)
    {
        printf("The position is not found\n");
        return;
    }

    if(temp->prev!=NULL)
    {
        temp->prev->next=temp->next;
    }
    else
    {
        head=temp->next;
    }

    if(temp->next!=NULL)
    {
        temp->next->prev=temp->prev;
    }
    printf("Deleted %d",temp->data);
    free(temp);
}

void display()
{
    struct node *temp;
    if(head==NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp=head;
    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL \n");
}

int main()
{
    int choice;
    while(1)
    {
        printf("\n1.Create \n2.Insert at first \n3.Delete at Position \n4.Display \n5.Exit");
        printf("\nEnter your choice:");
        scanf("%d",&choice);

        switch(choice)
        {
        case 1:
            create();
            break;
        case 2:
            insert_beginning();
            break;
        case 3:
            delete_at_position();
            break;
        case 4:
            display();
            break;
        case 5:
            exit(0);
            break;
        default:
            printf("Invalid choice\n");
            break;
        }
    }
}
