#include<stdio.h>
int main()
{
   int t,j,x,y;
   scanf("%d",&t);
   for(j=0;j<t;j++)
   {
       scanf("%d %d",&x,&y);
       if(x%2==0)
       {
          int s=x/2;
           if(s==y)
           {
              printf("Yes\n");
           }
           else
           {
             printf("No\n");
           }
       }
       else
       {
           int n = (x*3)+1;
            if(n==y)
           {
              printf("Yes\n");
           }
           else
           {
             printf("No\n");
           }
       }

   }

return 0;
}

