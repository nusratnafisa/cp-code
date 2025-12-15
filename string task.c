#include<stdio.h>
#include<stdlib.h>
int main()
{
    int arr[5][5];
    int i,j,s;
    for(i=0;i<5;i++)
    {
        for(j=0;j<5;j++)
        {
            scanf("%d",&arr[i][j]);
            if(arr[i][j]==1)
            {
                s=abs(j-i);
                printf("%d",s);
            }

        }

    }
}
