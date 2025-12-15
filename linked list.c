#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *link;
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
        ptr = ptr->link;
    }
}

int main()
{

     struct node *head = NULL;
     head=(struct node*)malloc(sizeof(struct node));
     head->data = 53;
     head->link = NULL;
     struct node *current =(struct node*)malloc(sizeof(struct node));
     current->data = 54;
     current->link = NULL;
     head->link = current;

     current= malloc(sizeof(struct node));
     current->data 55;
     current->link =NULL;
     head->link->link=current;
     printdata(head);
}



