#include<stdio.h>
#include<stdlib.h>
struct node{
     int data;
     struct node *next;
};

struct node *head=NULL;

void traversingNode()
{
    int c=0;
    if(head == NULL)
    {
        printf("linked list is empty");
    }
    else
    {
        struct node *ptr;
        ptr=head;
        printf("linked list:");
        while(ptr!=NULL)
        {
            c++;
            printf("%d ",ptr->data);
            ptr=ptr->next;
        }
        printf("\nnumber of nodes: %d\n",c);
    }
}
void insert_at_beg()
{
    printf("Enter value to insert at the beginning: ");
    int data;
    scanf("%d",&data);

    struct node *newnode =malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=head;
    head = newnode;
}
void insert_at_given_pos(int pos)
{
    printf("Enter value to insert at the given position: ");
    int data,i;
    scanf("%d",&data);


    struct node *newnode =malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=NULL;

    struct node *ptr = head;
    for(i=1;i<pos-1;i++)
    {
       if(ptr->next!=NULL)
        {
          ptr=ptr->next;
        }
    }
    newnode->next=ptr->next;
    ptr->next=newnode;
}

void insert_at_end()
{
    printf("Enter value to insert at the end: ");
    int data;
    scanf("%d",&data);

     struct node *newnode = malloc(sizeof(struct node));
     newnode->data=data;
     newnode->next=NULL;

    if(head == NULL)
    {
      head =newnode;
    }
    else
    {
        struct node *ptr;
        ptr=head;
        while(ptr->next!=NULL)
        {
            ptr=ptr->next;
        }
        ptr->next = newnode;
    }
}
void delete_at_beg()
{
    if(head == NULL)
    {
        printf("linked list is empty");
    }
    else
    {
        struct node*ptr=head;
        head=head->next;
        free(ptr);
    }
}
void delete_at_given_pos(int pos)
{ int i;
    if(head == NULL)
    {
        printf("linked list is empty");
    }
    else
    {
        struct node*ptr1=head;
        struct node*ptr2=head;
        for(i=1;i<pos-1;i++)
        {
          if(ptr1->next!=NULL)
          {
            ptr1=ptr1->next;
          }
        }
        for(i=1;i<pos;i++)
        {
          if(ptr2->next!=NULL)
          {
           ptr2=ptr2->next;
          }
        }
        ptr1->next=ptr2->next;
        free(ptr2);
    }
}
void delete_at_end()
{
    if(head == NULL)
    {
        printf("linked list is empty");
    }
    else
    {
        struct node*ptr1=head;
        struct node*ptr2=head;

        while(ptr1->next!=NULL)
        {
           ptr1=ptr1->next;
        }
         while(ptr2->next!=ptr1)
        {
           ptr2=ptr2->next;
        }
        ptr2->next=NULL;
        free(ptr1);
    }
}
void update_at_given_pos(int pos)
{
    printf("Enter value to insert at the given position: ");
    int data,i;
    scanf("%d",&data);

    struct node *ptr = head;
    for(i=1;i<pos;i++)
    {
        if(ptr->next!=NULL)
        {
          ptr=ptr->next;
        }
    }
    ptr->data=data;
}

int main()
 {
    int n, pos;

    while (1) {
        printf("Singly Linked List Operations:\n");
        printf("1. Insertion a node at beginning)\n");
        printf("2. Insertion a node at given position \n");
        printf("3. Insertion a node at the end\n");
        printf("4. Delete a node at beginning\n");
        printf("5. Delete a node at given position\n");
        printf("6. Delete a node at the end\n");
        printf("7. Update the data of a node at given position \n");
        printf("8. Traverse\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &n);
        if(n==1)
        {
            insert_at_beg();
            traversingNode();
            printf("\n");
        }
        else if(n==2)
        {
            printf("position:");
            scanf("%d",&pos);
            insert_at_given_pos(pos);
            traversingNode();
            printf("\n");
        }
        else if(n==3)
        {
            insert_at_end();
            traversingNode();
            printf("\n");
        }
        else if(n==4)
        {
            delete_at_beg();
            traversingNode();
            printf("\n");
        }
         else if(n==5)
        {
            printf("position:");
            scanf("%d",&pos);
            delete_at_given_pos(pos);
            traversingNode();
            printf("\n");
        }
        else if(n==6)
        {
            delete_at_end();
            traversingNode();
            printf("\n");
        }
        else if(n==7)
        {
            printf("position:");
            scanf("%d",&pos);
            update_at_given_pos(pos);
            traversingNode();
            printf("\n");
        }
        else if(n==8)
        {
            traversingNode();
            printf("\n");
        }
        else if(n==9)
        {
            break;
        }

    }
}
