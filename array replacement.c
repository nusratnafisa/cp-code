#include<stdio.h>
int main()
{
    int i=1;
    int arr[10];
    for(i=0;i<10;i++)
    {
        scanf("%d",&arr[i]);
        if(arr[i]>0)
        {
            printf("X[%d] = %d\n",i,arr[i]);
        }
        else
         {

            printf("X[%d] = 1\n",i);
        }



    }
}



