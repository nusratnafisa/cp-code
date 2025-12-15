#include<stdio.h>
#include<stdlib.h>
int main()
{
    int arr[5][5];
    int i,j,s,x,y;
    for(i=0;i<5;i++)
    {
        for(j=0;j<5;j++)
        {
            scanf("%d",&arr[i][j]);
            if(arr[i][j]==1)
            {
                s=abs(2-i)+abs(2-j);
                printf("%d",s);
            }

        }

    }

}
