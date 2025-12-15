#include <stdio.h>
int main()
{
 int n,i,s,x,r;
 scanf("%d",&n);
 s=0,x=1;
 printf("%d %d",s,x);
 for(i=0;i<=n;i++)
 {
     if(x<n)
     {
         r=s+x;
         printf(" %d",r);
         s=x;
         x=r;

     }

 }
}
