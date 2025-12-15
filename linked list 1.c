#include<stdio.h>
#include<stdlib.h>
 struct node{
   int data;
   struct node *link;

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
 int main()
 {
     struct node* head;
     head =(struct node*)malloc(sizeof(struct node));
     head->data=43;
     head->link=NULL;
     struct node *current=(struct node*)malloc(sizeof(struct node));
     current->data=54;
     current->link =NULL;
     head->link=current;
     current=(struct node*)malloc(sizeof(struct node));
     current->data= 56;
     current->link=NULL;
     head->link->link=current;
     countandprint(head);
     insert_end(head,3);
     printf("\n");
     countandprint(head);
      printf("\n");
      head = insert_begin(head,5);
      countandprint(head);
       printf("\n");
     insert_at_pos(head,7,3);
     countandprint(head);
     printf("\n");
      head = delete_at_begin(head);
      countandprint(head);
      printf("\n");
        delete_at_pos(head,2);
        countandprint(head);
        delete_at_end(head);
       countandprint(head);
        printf("\n");

 }



