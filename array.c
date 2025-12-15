#include<stdio.h>
int main()
{
    int i=1,j;
    scanf("%d",&j);
    int arr[50];
     arr[0]=j;
    printf("N[0] = %d\n",arr[0]);
    for(i=1;i<10;i++)
    {
        arr[i]=j*2;
        printf("N[%d] = %d\n",i,arr[i]);
        j=arr[i];
    }
}

