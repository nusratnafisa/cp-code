#include<stdio.h>
void bubble_sort(int arr[],int n)
{
    int i,temp=0,j;
   for(i=0;i<n-1;i++)
   {

       for(j=0;j<n-i-1;j++)
       {
           if(arr[j]>arr[j+1])
           {
              temp=arr[j];
          arr[j]=arr[j+1];
          arr[j+1]=temp;
           temp=0;
           }
       }

   }

}
int main()
{
   int n=8,i;

   int arr[n];
   printf("enter your id:");
   for(i=0;i<n;i++)
   {
       scanf("%d",&arr[i]);
   }
   bubble_sort(arr,n);
   for(i=0;i<n;i++)
   {
       printf("%d ",arr[i]);
   }

}

