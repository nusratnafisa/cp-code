#include<stdio.h>

int main()
{
   int n,i,a1=0,a2=1,a3;
   scanf("%d",&n);
   printf("%d %d ",a1,a2);
   for(i=0;i<n;i++)
   {
       a3=a1+a2;
       printf("%d ",a3);
       a1=a2;
       a2=a3;

   }
}


