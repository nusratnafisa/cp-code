#include<stdio.h>
int main()
{
   int n,i,s1=0,s2=0;
   scanf("%d",&n);
   char s[n];
   scanf("%s",s);
   for(i=0;s[i]!='\0';i++)
   {
       if(s[i]=='A')
       {
           s1++;
       }
       else if(s[i]=='D')
       {
           s2++;
       }

   }
   if(s1>s2)
   {
       printf("Anton");
   }
   else if(s1<s2)
   {
      printf("Danik");
   }
   else if(s1==s2)
   {
       printf("Friendship");
   }


}


