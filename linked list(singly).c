#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node*next;
};
void traversingNode(struct node *head)
{
    int c=0;
    if(head==NULL)
    {
        printf("linked list doesn't created");
    }
    else
    {
        struct node *ptr;
        ptr=head;
        while(ptr!=NULL)
        {
            c++;
            printf("%d\n",ptr->data);
            ptr=ptr->next;
        }
        printf("number of node:%d\n",c);
    }
}
struct node *insert_at_beg(struct node *head)
{
    printf("Enter value to insert at the beginning: ");
    int data;
    scanf("%d",&data);
    struct node *newnode=malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=head;
    head=newnode;
    return head;

}
void insert_at_end(struct node *head)
{
    int data;
    scanf("%d",&data);

    struct node *ptr;
    ptr=head;

    struct node *newnode=malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=NULL;
    while(ptr->next!=NULL)
    {
      ptr=ptr->next;
    }
    ptr->next=newnode;
}
void insert_at_given_pos(struct node *head,int pos)
{
    int i,data;
    scanf("%d",&data);

    struct node *ptr,*newnode;
    ptr=head;

    newnode=malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=NULL;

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
struct node *del_at_beg(struct node *head)
{
    if(head==NULL)
    {
        printf("LINKED LIST IS EMPTY");
    }
    else
    {
        struct node *ptr=head;
        head=head->next;
        free(ptr);
    }
   return head;
}
void del_at_end(struct node *head)
{ struct node *ptr,*ptr1;
  ptr=head;
  ptr1=head;
  while(ptr->next!=NULL)
  {
      ptr=ptr->next;
  }
  while(ptr1->next!=ptr)
  {
      ptr1=ptr1->next;
  }
  ptr1->next=NULL;
}
void del_at_given_pos(struct node *head,int pos)
{ int i;
    struct node *ptr,*ptr1;
    ptr=head;
    ptr1=head;
    for(i=2;i<pos;i++)
    {
        if(ptr->next!=NULL)
        {
            ptr=ptr->next;
        }
    }
    for(i=2;i<=pos;i++)
    {
        if(ptr1->next!=NULL)
        {
            ptr1=ptr1->next;
        }
    }
    ptr->next=ptr1->next;
}
void update_at_given_pos(struct node *head,int pos)
{   int i,data;
    printf("data to update:");
    scanf("%d",&data);

    struct node *ptr=head;
    for(i=2;i<=pos;i++)
    {
        if(ptr->next!=NULL)
        {
            ptr=ptr->next;
        }
    }
    ptr->data=data;
}
int main()
{ int pos;
    struct node *head=malloc(sizeof(struct node));
    head->data=1;
    head->next=NULL;

     struct node *current=malloc(sizeof(struct node));
    current->data=2;
    current->next=NULL;
    head->next=current;

    current=malloc(sizeof(struct node));
    current->data=3;
    current->next=NULL;
    head->next->next=current;

    traversingNode(head);

     //insert at beg
    head=insert_at_beg(head);
    traversingNode(head);
    //insert at end
    insert_at_end(head);
    traversingNode(head);
    //insert at given pos
    printf("position:");
    scanf("%d",&pos);
    insert_at_given_pos(head,pos);
    traversingNode(head);
   /*//delete at beg
   head=del_at_beg(head);
   traversingNode(head);
   //delete at end
   del_at_end(head);
   traversingNode(head);
   //DELETE AT GIVEN POS
   printf("position:");
    scanf("%d",&pos);
   del_at_given_pos(head,pos);
   traversingNode(head);
   //update at given pos
   printf("position:");
   scanf("%d",&pos);
   update_at_given_pos(head,pos);
   traversingNode(head);*/
}

