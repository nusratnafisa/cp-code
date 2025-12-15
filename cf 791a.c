#include<stdio.h>
int main()
{
  int i,l,b,count=0;
  scanf("%d %d",&l,&b);
  if(l==b)
  {
    printf("1");
  }
  else if(l<b)
  {
    for(i=0;l<=b;i++)
    {
        l=(l*3);
        b=(b*2);
        count++;
    }
     printf("%d",count);
  }
}


