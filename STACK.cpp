#include<bits/stdc++.h>
using namespace std;
#define max_stack 5

int ar[max_stack],top=-1;
void display()
{
    int i=0;
    if(top==-1)
    {
        cout<<"stack is empty";
    }
    else
    { for(i=0;i<=top;i++)
       {
           cout<<ar[i]<<" ";
       }
    }
}
void push()
{   int x;
    if(top==max_stack-1)
    {
        cout<<"stack is full";
    }
    else
    {  cout<<"element to add in the stack:";
        cin>>x;
        top++;
        ar[top]=x;
    }
    cout<<"element present in stack:";
    display();
}
void pop()
{
    if(top==-1)
    {
        cout<<"stack is empty";
    }
    else
    {
        cout<<"pop element:"<<ar[top];
        top--;
    }
    cout<<"after popping an element,now element present in stack:";
    display();
}
void isEmpty()
{
    if(top == -1)
            {
                printf("True\n");
            }
            else
            {
                printf("False\n");
            }
}
void isFull()
{
    if(top == max_stack-1)
            {
                printf("True\n");
            }
            else
            {
                printf("False\n");
            }
}
void peek()
{ if(top==-1)
    {
        cout<<"stack is empty";
    }
    else
    {
        cout<<ar[top];
    }
}

int main()
{ int n;
    while(1)
    {   cout<<"\n";
        cout<<"1.push()"<<"\n";
        cout<<"2.pop()"<<"\n";
        cout<<"3.isEmpty"<<"\n";
        cout<<"4.isFull"<<"\n";
        cout<<"5.peek()"<<"\n";
        cout<<"enter your choice:";
        cin>>n;
        if(n==1)
        {
            push();
        }
        else if(n==2)
        {
            pop();
        }
         else if(n==3)
        {
            cout<<"isEmpty:";
            isEmpty();
        }
         else if(n==4)
        {   cout<<"isFull:";
            isFull();
        }
         else if(n==5)
        {
            peek();
        }

    }

}
