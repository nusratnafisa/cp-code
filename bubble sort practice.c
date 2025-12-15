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
    printf( "sorted array:\n");
    for(i=0;i<n;i++)
   {
       printf("%d ",arr[i]);
   }

}
int main()
{
   int n,i;
   printf("entry array size: ");
   scanf("%d",&n);
   int arr[n];
   printf("entry inputs of array: ");`
   for(i=0;i<n;i++)
   {
       scanf("%d",&arr[i]);
   }
   bubble_sort(arr,n);

}
