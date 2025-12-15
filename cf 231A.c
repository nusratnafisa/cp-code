#include<stdio.h>
int main()
{
  int i,n,sum,count=0;
  scanf("%d",&n);
  int a,b,c;
  for(i=0;i<n;i++)
  {
      scanf("%d %d %d",&a,&b,&c);
      sum=a+b+c;
      if(sum>1)
      {
          count++;
      }
      sum=0;
  }
   printf("%d",count);

}
