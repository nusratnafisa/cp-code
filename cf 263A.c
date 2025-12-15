#include<stdio.h>
int main()
{
  int i,j,s=0,d=0,sum=0;
  int arr[5][5];
  for(i=0;i<5;i++)
  {
      for(j=0;j<5;j++)
      {
          scanf("%d",&arr[i][j]);

           if(arr[i][j]==1)
        {
           if(i<=3)
         {
             s=3-i;
         }
         else if(i>3)
         {
             s=i-3;
         }
         if(j<=3)
         {
             d=3-j;
         }
         else if(j>3)
         {
             d=j-3;
         }
        }
      }
  }
  sum=s+d;
printf("%d",sum);
}
