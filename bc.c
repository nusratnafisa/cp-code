#include<stdio.h>
#include<stdbool.h>
#define max_stack 50

char stack[max_stack];
int top=-1;

void push(char x)
{
    if(top==max_stack-1)
    {
        printf("overflow\n");
    }
    else
    {
        top++;
        stack[top]=x;
    }
}

void pop()
{
    if(top==-1)
    {
        printf("stack is empty");
    }
    else
    {
        top--;
    }
}
char peek()
{
    if(top==-1)
    {
        printf("stack is empty");
    }
    return stack[top];
}

int main()
{
    char stack[max_stack];
    int i;
    scanf("%s",stack);
     char c;
    for(i=0;stack[i]!='\0';i++)
    {
        c=stack[i];
        if(c=='(' ||c=='{'||c=='[')
            {
                push(c);
            }
        else if(c==')' && peek() == '(')
            {
                pop();
           }
           else if(c=='}' && peek() == '{')
            {
                pop();
           }
           else if(c==']' && peek() == '[')
            {
                pop();
           }

    }
    if(top==-1)
    {
        printf("balanced");
    }
    else
    {
       printf("not balanced");
    }
   return 0;
}


