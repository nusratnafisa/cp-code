#include <stdio.h>
void array_sorting(int n,int arr[n])
{
     int i,j,s=0;
     int temp=0;
    for(i=0;i<n-1;i++)
    {
        s=i;
        for(j=i+1;j<n;j++)
        {
            if(arr[j]<arr[s])
            {
                s=j;
            }
        }
            temp=arr[i];
            arr[i]=arr[s];
            arr[s]=temp;
            temp=0;
    }
    printf( "sorted array:\n");
     for(i=0;i<n;i++)
    {
         printf("%d ",arr[i]);
    }
}
int main()
{
    int i,j,n,s=0;
    printf("entry array size: ");
    scanf("%d",&n);
    int arr1[n];

    printf("entry inputs of array: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr1[i]);
    }
    array_sorting( n, arr1);
    return 0;
}


