#include<stdio.h>
#include<stdbool.h>
#define Max 10
char Stack_arr[Max];
int top=-1;
void push(char data)
{
    if(top == Max-1)
    {
        printf("\nstack overflow\n");
    }
    else{

        top++;
        Stack_arr[top] = data;
    }
}
void pop()
{
    if( top == -1)
    {
        printf("\nstack underflow\n");
    }
   else{
          printf("\npop = %c\n",Stack_arr[top]);
          top--;
   }

   }
   bool is_empty()
   {
     return top == -1;


   }
   char peek()
{
    if(top != -1)
    {
       return Stack_arr[top];
    }
}

 bool cheak_balance_parenthesis(char paranthesis_arr[])
 {
     int n,i;
     for(i=0;paranthesis_arr[i]!='\0';i++)
    {
        if(paranthesis_arr[i]=='('|| paranthesis_arr[i]=='{'||paranthesis_arr[i]=='[')
        {
           push(paranthesis_arr[i]);
        }
        else if(paranthesis_arr[i]==')'|| paranthesis_arr[i]=='}'||paranthesis_arr[i]==']')
       {
           if(paranthesis_arr[i]==')'&& is_empty()== -1 && peek()!='(')
           {
              return 0;
           }
           else if(paranthesis_arr[i]=='}'&& is_empty()== -1 && peek() != '{')
                {
                return 0;
           }
           else if(paranthesis_arr[i]==']'&& is_empty()== -1 && peek() != '[')
                {
              return 0;
           }
           else{
            pop();
           }


       }
       }
       return is_empty();

    }



 int main ()
 {
     int i;
    char paranthesis_arr[Max];
    gets(paranthesis_arr);


   printf("%s",paranthesis_arr);
   printf("\n");
   int s = cheak_balance_parenthesis(paranthesis_arr);
   if(s)
   {
       printf("\nvalid parenthesis\n");
   }
   else
   {
       printf("\ninvalid parenthesis\n");
   }

 }



