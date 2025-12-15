#include<stdio.h>
int main()
{
   int t,p,i,j;
   scanf("%d",&t);
   for(i=0;i<t;i++)
   {   int z=0;
       scanf("%d",&p);
       while(p!=0)
       {
           if(p>=50)
           {
               z=z+(p/50);
               p=p%50;
           }
           else if(p>=25)
           {
               z=z+(p/25);
               p=p%25;
           }
           else if(p>=10)
           {
               z=z+(p/10);
               p=p%10;
           }
           else if(p>=5)
           {
              z=z+(p/5);
              p=p%5;

           }
           else
            {
                z=z+p;
                p=0;
            }
       }
       printf("%d\n",z);
   }
}
