#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *address;
};
void printdata(struct node *head)
{
    if(head == NULL)
    {
        printf("linked list is empty");
    }
    struct node *ptr = head;

    while(ptr!=NULL)
    {
        printf("%d ",ptr->data);
        ptr = ptr->address;
    }
}
void insertData(struct node *head,int data){
 struct node *ptr,*temp;
 ptr = head;
 temp = (struct node*)malloc(sizeof(struct node));

 temp->data = data;
 temp->address =NULL;
 while(ptr->address != NULL){
    ptr= ptr->address;
 }
 ptr->address=temp;
}
void updateNodes(struct node *head,int position,int data)
{
    struct node *current = head;
    int index =0;
    while(current != NULL)
    {
        if (index == position)
        {
            current->data = data;
            return;
        }
        current = current -> address;
        index++;
    }
    printf("invalid postion.");
}
void deleteNode(struct node** head_ref, int key) {
  struct node *temp = *head_ref, *prev;

  if (temp != NULL && temp->data == key) {
  *head_ref = temp->address;
  free(temp);
  return;
  }
  while (temp != NULL && temp->data != key) {
  prev = temp;
  temp = temp->address;
  }
  if (temp == NULL) return;
  prev->address = temp->address;

  free(temp);
}


int main()
{

     struct node *head = NULL;
     head=(struct node*)malloc(sizeof(struct node));
     head->data = 53;
     head->address = NULL;
     struct node *current =(struct node*)malloc(sizeof(struct node));
     current->data = 54;
     current->address = NULL;
     head->address = current;

     current= malloc(sizeof(struct node));
     current->data = 55;
     current->address =NULL;
     head->address->address=current;
     printdata(head);
     printf("\n");

     printf("after insertion:");
     insertData(head,57);
     printdata(head);
      printf("\n");

      printf("after insertion:");
      updateNodes(head,3,50);
      printdata(head);
      printf("\n");

      printf("After delete node:");
     deleteNode(&head, 55);
        printdata(head);
}





