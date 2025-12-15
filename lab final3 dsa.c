#include<stdio.h>
#include<stdlib.h>
struct node{
 int data;
 struct node* link;
};
void countandprint(struct node *head)
 {
     int count=0;
     if(head==NULL)
     {
         printf("linked list is empty");
     }
     else{
        struct node *ptr=head;
        while(ptr!=NULL)
        {
            count++;

            printf("%d ",ptr->data);
            ptr=ptr->link;
        }

     }
 }
 void insert_end(struct node *head,int n){
  struct node *ptr=head;
   struct node *temp=(struct node*)malloc(sizeof(struct node));
   temp->data=n;
   temp->link=NULL;
    while(ptr->link!=NULL)
        {

            ptr=ptr->link;
        }
        ptr->link=temp;

 }
 void insert_at_pos(struct node *head,int n,int pos)
 { int i;
     struct node *temp=(struct node*)malloc(sizeof(struct node));
    temp->data=n;
    temp->link=NULL;
     struct node *ptr=head;

    for(i=0;i<pos-1;i++)
    {
        ptr=ptr->link;
    }
    temp->link = ptr->link;
    ptr->link=temp;

 }
 struct node* insert_begin(struct node *head,int n)
 {
     struct node*temp=(struct node*)malloc(sizeof(struct node));
     temp->data=n;
     temp->link=head;
     head=temp;
     return head;
 }
 struct node* delete_at_begin(struct node *head)
 {
     struct node *ptr =head;
     head =ptr->link;
     return head;
 }

 void delete_at_pos(struct node *head,int pos)
 {
     int i;
     struct node*ptr;
     ptr=head;
     for(i=0;i<pos-1;i++)
     {
         ptr=ptr->link;
     }
     ptr->link=ptr->link->link;
 }
 void delete_at_end(struct node *head)
{ struct node *ptr,*ptr1;
  ptr=head;
  ptr1=head;
  while(ptr->link!=NULL)
  {
      ptr=ptr->link;
  }
  while(ptr1->link!=ptr)
  {
      ptr1=ptr1->link;
  }
  ptr1->link=NULL;
}
int main()
{  int n,pos;
struct node* ptr;
     struct node* head;
     head =(struct node*)malloc(sizeof(struct node));
     head->data=2;
     head->link=NULL;

     struct node *current=(struct node*)malloc(sizeof(struct node));
     current->data=2;
     current->link =NULL;
     head->link=current;

     current=(struct node*)malloc(sizeof(struct node));
      current->data=2;
      current->link =NULL;
      head->link->link=current;

       current=(struct node*)malloc(sizeof(struct node));
      current->data=0;
      current->link =NULL;
      head->link->link->link=current;

       current=(struct node*)malloc(sizeof(struct node));
      current->data=1;
      current->link =NULL;
      head->link->link->link->link=current;

       current=(struct node*)malloc(sizeof(struct node));
      current->data=2;
      current->link =NULL;
      head->link->link->link->link->link=current;

       current=(struct node*)malloc(sizeof(struct node));
      current->data=5;
      current->link =NULL;
      head->link->link->link->link->link->link=current;

       current=(struct node*)malloc(sizeof(struct node));
      current->data=3;
      current->link =NULL;
      head->link->link->link->link->link->link->link=current;
      printf("print all data:");
       countandprint(head);

       printf("\ninsert at beginning:\n");
       printf("\nenter data:\n");
           scanf("%d",&n);
        head=insert_begin(head,n);
        countandprint(head);

        printf("\ninsert at any pos:\n");
       printf("\nenter data:\n");
           scanf("%d",&n);
           printf("\nenter postion:\n");
           scanf("%d",&pos);
        insert_at_pos(head,n, pos);
        countandprint(head);

         printf("\ninsert at end:\n");
       printf("\nenter data:\n");
           scanf("%d",&n);

        insert_end(head,n);
        countandprint(head);

         printf("\ndelete at begin:\n");
        head = delete_at_begin(head);
       countandprint(head);

     printf("\ndelete at any pos:\n");
      printf("\nenter postion:\n");
           scanf("%d",&pos);
      delete_at_pos(head,pos);
        countandprint(head);

        printf("\ndelete at end:\n");
        delete_at_end(head);
       countandprint(head);




}





