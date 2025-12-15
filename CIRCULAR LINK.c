#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node*next;
};
//create a node of a circular linked list
struct node *create_first_node()
{
    int data;
    scanf("%d",&data);
    struct node *ptr=malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=ptr;
    return ptr;
}
struct node *insert_at_beg(struct node *tail)
{ int data;
  scanf("%d",&data);

  struct node *newnode=malloc(sizeof(struct node));
  newnode->data=data;
  newnode->next=tail->next;
  tail->next=newnode;

  return tail;
}
struct node *insert_at_end(struct node *tail)
{ int data;
  scanf("%d",&data);

  struct node *newnode=malloc(sizeof(struct node));
  newnode->data=data;
  newnode->next=NULL;

  newnode->next=tail->next;
  tail->next=newnode;
  tail=newnode;

  return tail;
}
struct node *insert_at_given_node(struct node *tail,int pos)
{ int i,data;
  printf("value:");
  scanf("%d",&data);

  struct node *ptr=tail->next;

  struct node *newnode=malloc(sizeof(struct node));
  newnode->data=data;
  newnode->next=NULL;

   for(i=2;i<pos;i++)
   {
       ptr=ptr->next;
   }
   newnode->next=ptr->next;
   ptr->next=newnode;

  return tail;
}
struct node *del_at_beg(struct node *tail)
{
  if(tail==NULL)
  {
      return tail;
  }
  else if(tail->next==tail)
  {
      free(tail);
      tail=NULL;
      return tail;
  }
  struct node *ptr=tail->next;
  tail->next=ptr->next;
  free(ptr);
  return tail;
}
struct node *del_at_end(struct node *tail)
{
  if(tail==NULL)
  {
      return tail;
  }
  else if(tail->next==tail)
  {
      free(tail);
      tail=NULL;
      return tail;
  }
 struct node *ptr=tail->next;

 while(ptr->next!=tail)
 {
   ptr=ptr->next;
 }
 ptr->next=tail->next;
 free(tail);
 tail=ptr;

  return tail;
}
struct node *del_at_given_pos(struct node *tail,int pos)
{ int i;
  struct node *ptr=tail->next;
  struct node *ptr1=tail->next;

   for(i=2;i<pos;i++)
   {
       ptr=ptr->next;
   }
    for(i=2;i<=pos;i++)
   {
       ptr1=ptr1->next;
   }
   ptr->next=ptr1->next;

  return tail;
}
struct node *update_at_given_pos(struct node *tail,int pos)
{ int i,data;
printf("value:");
scanf("%d",&data);
  struct node *ptr=tail->next;
    for(i=2;i<=pos;i++)
   {
       ptr=ptr->next;
   }
   ptr->data=data;

  return tail;
}
void traversinglist(struct node *tail)
{   int c=0;
    struct node *ptr=tail->next;
    printf("after traversing:");

    do
    {
        c++;
        printf("%d ",ptr->data);
        ptr=ptr->next;
    }while(ptr!=tail->next);
    printf("\n");
    printf(" total number of node:%d\n",c);
}

int main()
{ int pos;
    struct node *tail=create_first_node();
    traversinglist(tail);
    //insert at beg
    tail=insert_at_beg(tail);
    traversinglist(tail);
    //insert at end
    tail=insert_at_end(tail);
    traversinglist(tail);
    //insert at given pos
    printf("postion:");
    scanf("%d",&pos);
    tail=insert_at_given_node(tail,pos);
    traversinglist(tail);
    //delete at beg
    tail=del_at_beg(tail);
    traversinglist(tail);
    //delete at end
    tail=del_at_end(tail);
    traversinglist(tail);
//delete at given pos
    printf("postion:");
    scanf("%d",&pos);
    tail=del_at_given_pos(tail,pos);
    traversinglist(tail);
    //update at given pos
    //delete at given pos
    printf("postion:");
    scanf("%d",&pos);
    tail=update_at_given_pos(tail,pos);
    traversinglist(tail);


}
