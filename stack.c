#include<stdio.h>
#define MAX 5
int stack_arr[MAX];
int top = -1;


void push (int data)
{
    if(top == MAX-1)
    {
        printf("stack overflow\n");

    }
    else
    {
        top++;
        stack_arr[top]=data;
    }
}


void pop()
{
    if(top == -1)
    {
        printf("stack underflow\n");
    }
    else
    {
        printf(" pop = %d ",stack_arr[top]);
        top--;
    }
       printf("\n");
}
void peek()
{
    if(top != -1)
    {
        printf("peek = %d\n",stack_arr[top]);
    }
}
void display()
{
    int i;
    if(top == -1)
    {
        printf("stack is empty\n");
    }
    else
    {
        for( i =0;i<=top;i++)
        {
            printf("%d ",stack_arr[i]);
        }

    }
       printf("\n");
}
int main()
{
    push(1);
    push(2);
    push(4);
    push(5);
    push(6);
    printf("after pushing all element: ");
    display();

    printf("now  poping  two elements: \n");
    pop();
    pop();
    printf("after poping element: ");
    display();

    printf("peek element: \n");
    peek();

    printf("now  pushing an element: 7\n ");
    push(7);
    printf("now  pushing an element: 9\n ");
    push(9);
    printf("now  pushing an element: 10\n ");
    push(10);
    printf(" elements in stack: ");
    display();


   printf("now  poping all elements: \n ");
    pop();
    pop();
    pop();
    pop();
    pop();
    pop();







}

