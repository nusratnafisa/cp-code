#include<stdio.h>
void insertion_sort(int n,int arr[n])
{
    int i,j,m=0,value=0;
    for(i=0;i<n;i++)
    {
        value = arr[i];
        m=i;
        while(m>0 && arr[m-1]>value)
        {
            arr[m]=arr[m-1];
            m--;
        }
        arr[m]=value;
    }
    printf( "sorted array:\n");
     for(i=0;i<n;i++)
    {
         printf("%d ",arr[i]);
    }

}
int main()
{
    int i,j,n;

    printf("entry array size: ");
    scanf("%d",&n);
    int arr[n];

    printf("entry inputs of array: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    insertion_sort( n,arr);
    return 0;
}
